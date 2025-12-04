/*
 * motor.cpp
 *
 *  Created on: Mar 19, 2024
 *      Author: NEELIMA
 */
#include "motor.hpp"
#include "constants.h"
#include "PinoutConstants.h"
#include "leds.hpp"
#include "printUart.hpp"
#include <cstdlib>  // for abs(int)


#define HOMESPEED 60

/*Delay calculation: Calculating the delay between step pulses.
 *  Given that the motor speed is 500 RPM (rotations per minute),
 *  each rotation takes 1/500 minutes. As each rotation consists of 200 steps,
 *  One step requires (60 * 10^6) / (500 * 200)microseconds half of which is the delay for pulse:
 *  150000 / 500 microseconds.
 *
 */
void StepperMotor::moveToHome(){
	HAL_GPIO_WritePin(stepPort, stepPin, GPIO_PIN_SET);
	delay_us(HOMESPEED); //300RPM
	HAL_GPIO_WritePin(stepPort, stepPin, GPIO_PIN_RESET);
	delay_us(HOMESPEED);
}

void StepperMotor::setSpeed(){
	currentSpeed = MIN_SPEED;
}

void StepperMotor::accelerate() {
	if (currentSpeed < targetSpeed) {
		currentSpeed += acceleration;
		if (currentSpeed > targetSpeed) {
			currentSpeed = targetSpeed;
		}
	}
}



void StepperMotor::moveSegment(int steps, int motorDir) {
	if (motorDir == DOWNSHIFT)
		directionDown();
	else
		directionUp();
	setSpeed();
	encoder->resetEncoder();
	for (int i=0; i < steps;i++)  {
		accelerate();
		uint32_t stepDelay = 150000 / (currentSpeed * MICROSTEPS);// Calculate the delay between step pulses based on current speed

		for (int j = 0; j < MICROSTEPS;j++) {
			step(stepDelay);
		}
	}
}

void StepperMotor::step(int delay) {

	HAL_GPIO_WritePin(stepPort, stepPin, GPIO_PIN_SET);
	delay_us(delay);
	HAL_GPIO_WritePin(stepPort, stepPin, GPIO_PIN_RESET);
	delay_us(delay);
}

void StepperMotor::setMicrostepEight(int num){
	uint16_t MS1,MS2,MS3;
	GPIO_TypeDef* MS_Port;

	switch (num) {
	case (1):
	MS1 = M1_MS1;
	MS2 = M1_MS2;
	MS3 = M1_MS3;
	MS_Port = M1_PORT;
	break;
	case (2):
	MS1 = M2_MS1;
	MS2 = M2_MS2;
	MS3 = M2_MS3;
	MS_Port = M2_PORT;
	break;
	case (3):
	MS1 = M3_MS1;
	MS2 = M3_MS2;
	MS3 = M3_MS3;
	MS_Port = M3_PORT;
	break;
	case (4):
	MS1 = M4_MS1;
	MS2 = M4_MS2;
	MS3 = M4_MS3;
	MS_Port = M4_PORT;
	break;
	default: // Default case for handling unknown num values
		MS1 = 0; // Set default values for MS1, MS2, MS3
		MS2 = 0;
		MS3 = 0;
		MS_Port = nullptr; // Set default value for MS_Port
		break;
	}
	HAL_GPIO_WritePin (MS_Port,MS1, GPIO_PIN_SET); //M1_MS1
	HAL_GPIO_WritePin (MS_Port,MS2, GPIO_PIN_SET); //M1_MS2
	HAL_GPIO_WritePin (MS_Port,MS3, GPIO_PIN_RESET);

}


void StepperMotor::correctAnyMissedStep(int steps, int correction_dir){

	int repeat = 0;

	while (repeat < MAX_CORRECTION_ATTEMPTS){
		int missedSteps = encoder->checkSteps(steps);
		if (missedSteps> 2) {
			//		if (repeat >= 3) {
			//			hardware_correct(direction, 1);
			//		}
			red_led_on();
			steps = missedSteps;
			printToUART("Motor",motorNum );
			printToUART("Missed Steps",missedSteps );
			moveSegment(steps,correction_dir);
			repeat++;
		}
		else if (missedSteps < -2){

			correction_dir = !correction_dir;
			red_led_on();
			steps = -missedSteps;
			printToUART("Motor",motorNum );
			printToUART("Missed Steps",missedSteps );
			moveSegment(steps, correction_dir);

			repeat++;
		}
		else
			break;

		if((repeat>MAX_CORRECTION_ATTEMPTS)&& (abs(missedSteps)>2))
			printToUART("Correction failed");
		red_led_off();

	}
}

