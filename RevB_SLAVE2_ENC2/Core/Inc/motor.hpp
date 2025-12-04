/*
 * motor.hpp
 *
 *  Created on: Mar 19, 2024
 *      Author: NEELIMA
 */

#ifndef INC_MOTOR_HPP_
#define INC_MOTOR_HPP_



#include "stm32l4xx_hal.h"
#include "constants.h"
#include "motorencoder.hpp"
//#include "sensor.hpp"

extern TIM_HandleTypeDef htim1;


class StepperMotor {
private:
	int motorNum;
	int direction;
    GPIO_TypeDef* dirPort;
    uint16_t dirPin;
    GPIO_TypeDef* stepPort;
    uint16_t stepPin;
    Encoder* encoder;

    uint16_t currentSpeed;
    uint16_t targetSpeed;
    uint16_t acceleration;


public:
	/**
	 * @brief Construct a new Motor object
	 * Initializes a stepper motor with the specified GPIO pins for direction and step signals.
	 * @param _numMotor motor number for identification
	 * @param _dirPort: Pointer to the GPIO port for the direction signal.
	 * @param _dirPin: Pin number of the GPIO port for the direction signal.
	 * @param _stepPort: Pointer to the GPIO port for the step signal.
	 * @param _stepPin: Pin number of the GPIO port for the step signal.
	 **/

public:
    StepperMotor(int motorNum,int direction, GPIO_TypeDef* dirPort, uint16_t dirPin, GPIO_TypeDef* stepPort, uint16_t stepPin, Encoder* encoder)
        : motorNum(motorNum),direction(direction),dirPort(dirPort), dirPin(dirPin), stepPort(stepPort),
		  stepPin(stepPin),encoder(encoder),currentSpeed(MIN_SPEED), targetSpeed(MAX_SPEED), acceleration(ACCELERATION)  {}

    void setSpeed();
    void accelerate();
    void moveSegment(int steps,int dir);
    void moveToHome();
    void step(int stepDelay);


    void delay_us(uint16_t delay) {
            __HAL_TIM_SET_COUNTER(&htim1, 0);
            while (__HAL_TIM_GET_COUNTER(&htim1) < delay);
    }
    void directionDown(){
    	HAL_GPIO_WritePin(dirPort, dirPin, GPIO_PIN_SET);
    }
    void directionUp(){
    	HAL_GPIO_WritePin(dirPort, dirPin, GPIO_PIN_RESET);
    }

    void setMicrostepEight(int motorNum);
    void initMotor(){
    	setMicrostepEight(motorNum);
    }

    void correctAnyMissedStep(int steps, int correction_dir);


};






#endif /* INC_MOTOR_HPP_ */
