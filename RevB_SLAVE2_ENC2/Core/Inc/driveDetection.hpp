/*
 * beltDetection.hpp
 *
 *  Created on: Apr 11, 2024
 *      Author: NEELIMA
 */

#ifndef INC_DRIVEDETECTION_HPP_
#define INC_DRIVEDETECTION_HPP_
//#include "execution.hpp"
#include "proxSensor.hpp"
#include "constants.h"


class DriveDetection {
private:

	ProximitySensor* proxSensors[NUMSENSORS];
	bool BeltDetected[4];
	bool detectionComplete;
	bool initialRun;
	int ignoreGear;

public:
	// Constructor: Initializes the DriveDetection object with an array of ProximitySensor pointers
	// Parameters:S: An array of ProximitySensor pointers representing the proximity sensors

	DriveDetection(ProximitySensor** S) :
			detectionComplete(true), initialRun(true), ignoreGear(RANDOMGEAR) {
		for (int i = 0; i < NUMSENSORS; i++) {
			proxSensors[i] = S[i];
			BeltDetected[i] = false;
		}
	}

	void checkDisengagementAll();

	void checkConsecutive();

	void checkFirstDetection();

	void resetAll();

	bool* getAllStatus();

};

#endif /* INC_DRIVEDETECTION_HPP_ */
