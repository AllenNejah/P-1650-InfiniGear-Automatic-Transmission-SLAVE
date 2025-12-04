/*
 * driveDetection.cpp
 *
 *  Created on: Apr 15, 2024
 *      Author: NEELIMA
 */

#include "driveDetection.hpp"
#include "printUart.hpp"

/* @brief: Read all the proximity sensors
 *
 * */
void DriveDetection::checkDisengagementAll() {

	for (int i = 0; i < NUMSENSORS; i++) {
		BeltDetected[i] = proxSensors[i]->isBeltDetected();
	}


}

/* @brief: If belt is disengaged for 2 consecutive gears, ignore the first
 * Example: if 1 & 2 do not see the belt,1 ignored
 *
 * */

void DriveDetection::checkConsecutive() {
	if (!BeltDetected[0] && !BeltDetected[1]) {
		BeltDetected[0] = true;

	} else if (!BeltDetected[1] && !BeltDetected[2]) {
		BeltDetected[1] = true;

	} else if (!BeltDetected[2] && !BeltDetected[3]) {
		BeltDetected[2] = true;

	} else if (!BeltDetected[3] && !BeltDetected[0]) {
		BeltDetected[3] = true;

	}

}

/* @brief:Ignore the first disengagement to prevent belt collision, as there is a possibility that
 *  the gear may be very close the the belt.
 *
 * */
void DriveDetection::checkFirstDetection() {
	for (int i = 0; i < NUMSENSORS; i++)
		if (!BeltDetected[i] && initialRun) {
			ignoreGear = i;
			initialRun = false;
			detectionComplete = false;
			BeltDetected[i] = true;  //disengaged = false
		}

		//chain disengaged; not initial run; not the last ignored gear
		else if (!BeltDetected[i] && !initialRun && (i != ignoreGear)) {
			ignoreGear = i;
		} else
			BeltDetected[i] = true;

}

/* @brief:Reset the status of all the sensors to false.
 * Resets the initilaRun and ignoreGear flags.
 *
 * */
void DriveDetection::resetAll() {
	for (int i = 0; i < NUMSENSORS; i++) {
		BeltDetected[i] = false;
		initialRun = true;
		ignoreGear = RANDOMGEAR;
	}
}
/**
 * @brief Updates the status of all sensors by performing
 * checks for disengagement, consecutive disengagement, and first
 * detection. After performing these checks, it returns the updated status array.
 *
 * @return A pointer to the array containing the status of all sensors.
 */


bool* DriveDetection::getAllStatus() {

	checkDisengagementAll();
	checkConsecutive();
	checkFirstDetection();
	return BeltDetected;
}
