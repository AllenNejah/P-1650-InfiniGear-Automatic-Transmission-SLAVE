/*
 * gear.cpp
 *
 *  Created on: Jan 12, 2022
 *      Author: sasi
 */

#include "gear.hpp"
#include "pinoutConstants.h"
#include "printUART.hpp"

#define FULLRUN  (MAXPOS + 2)*STEPS_PER_RUN
#define AT_RUN  (ATHOME + 2)*STEPS_PER_RUN

void Gear::autotransHome(){

	autoTrans = true;
	stepperMotor.initMotor();
	homeGear();
	positionSetToHome();
	maxRun = false;


}
/**
 * @brief Position set to Maximum
 *
 */

void Gear::positionSetToMax(){

	pos = MAXPOS;
	maxRun = false;
}
/**
 * @brief Position set to home
 *
 */
void Gear::positionSetToHome(){

	pos = 0;
	maxRun = true; //enable moving to maximum position soon after homing
}
/**
 * @brief initialize the gear
 *
 * @param reversed True if the gear is reversed
 * @param ignoreHome True if homing should be ignored
 * @param speed sets the max speed for the gear
 * @param acceleration sets the max acceleration for the gear
 */
void Gear::init(bool reversed, bool ignoreHome) {

	stepperMotor.initMotor(); //microstepping setting
	if (!reversed) { // direction pin reverse direction use RESET
		stepperMotor.directionDown();
	}
	if (!ignoreHome)
		homeGear();
	positionSetToMax();
}

/**
 * @brief homes the gear
 *
 */
void Gear::homeGear() {

	stepperMotor.directionDown();

	while (HAL_GPIO_ReadPin(HOMEPORT, homingPin) == 1) {
		stepperMotor.moveToHome();
	}
	positionSetToHome();
}

/**
 * @brief Try to setup the gear to move to next position
 *
 * @return true if able to set movement, else false
 */
bool Gear::setupMoveToNext() {
	if (pos >= MAXPOS || startFlag) //before MAXPOS
		return false;

	pos++;                                      // move expected pos forward
	startFlag = true;                           // enable gear to move
	direction = 0;
	return true;
}

/**
 * @brief Try to setup the gear to move to prev position
 *
 * @return true if able to set movement, else false
 */
bool Gear::setupMoveToPrev() {
	if (pos <= 0 || startFlag)
		return false;

	pos--;
	startFlag = true;
	direction = 1;
	return true;
}



void Gear::setSteps(int *motorSteps){

	if (autoTrans){
		*motorSteps = AT_RUN;
		pos = ATHOME;
		disengaged = true;
		autoTrans = false;


	}else if (maxRun){
		*motorSteps = FULLRUN;
		positionSetToMax();
		disengaged = true;
	}else
		*motorSteps = STEPS_PER_RUN;

}

bool Gear::run(int geardelay) {

	int motorSteps;
	setSteps(&motorSteps);

	//if (startFlag) { //No Chain sensing
	if (startFlag && disengaged) { // With chain sensing
		HAL_Delay(geardelay);
		stopped = false;

		stepperMotor.moveSegment(motorSteps, direction);
	//	if(motorSteps!= FULLRUN)
		stepperMotor.correctAnyMissedStep(motorSteps,direction);
		//motor_run(num, direction,mtrSteps) ;

		if (!stopped)
			startFlag = false;
		return !startFlag;
	}
	return false;
}

