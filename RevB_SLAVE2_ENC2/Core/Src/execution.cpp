/*
 * execution.cpp
 *
 *  Created on: Jan 12, 2022
 *      Author: sasi
 */

#include "execution.hpp"
#include "constants.h"
#include "printUart.hpp"

void Execution::init() {
	gear1->init();
	gear2->init();
	gear3->init();
	gear4->init();
}

/* setup all motors to move to previous step */
bool Execution::setMoveDown() { //
	int canMove = false; //
	if (!gear1->hasStarted() && !gear2->hasStarted() && !gear3->hasStarted()
			&& !gear4->hasStarted()) {

		canMove = gear1->setupMoveToPrev();
		canMove &= gear2->setupMoveToPrev();
		canMove &= gear3->setupMoveToPrev();
		canMove &= gear4->setupMoveToPrev();
	}
	// Return true if all gears can move, otherwise false
	return canMove;
}

/* setup all motors to move to next step */
bool Execution::setMoveUp() {
	bool canMove = false;
	if (!gear1->hasStarted() && !gear2->hasStarted() && !gear3->hasStarted()
			&& !gear4->hasStarted()) {
		canMove = gear1->setupMoveToNext();
		canMove &= gear2->setupMoveToNext();
		canMove &= gear3->setupMoveToNext();
		canMove &= gear4->setupMoveToNext();
	}
	return canMove;
}

/* runs all motors and sends the gear_delay value as function parameter to change the delay dynamic */

int Execution::runAll(int gear_delay) {
	updateAllFlags();
	completed += gear1->run(gear_delay);
	completed += gear2->run(gear_delay);
	completed += gear3->run(gear_delay);
	completed += gear4->run(gear_delay);
	return completed;
}

/* reset completion status, reset the sensor status */
void Execution::resetCompleted() {
	completed = 0;
	beltDetect->resetAll();
	resetDisengaged();

}

void Execution::run() {
}

/* Check the hasBelt and update disengaged*/
void Execution::updateAllFlags() {

	//check the belt status of all gears
	bool* hasBelt = beltDetect->getAllStatus();

	gear1->updateEngaged(hasBelt[0]);
	gear2->updateEngaged(hasBelt[1]);
	gear3->updateEngaged(hasBelt[2]);
	gear4->updateEngaged(hasBelt[3]);

}

/*
 * RunAll gears to Home
 */

void Execution::home() {

	gear1->homeGear();
	gear2->homeGear();
	gear3->homeGear();
	gear4->homeGear();
}
/*Reset disengaged flag
 *
 */

void Execution::resetDisengaged() {
	bool beltStatus = true;
	gear1->updateEngaged(beltStatus);
	gear2->updateEngaged(beltStatus);
	gear3->updateEngaged(beltStatus);
	gear4->updateEngaged(beltStatus);

}

void Execution::autoTranshome(){
	gear1->autotransHome();
	gear2->autotransHome();
	gear3->autotransHome();
	gear4->autotransHome();
}

