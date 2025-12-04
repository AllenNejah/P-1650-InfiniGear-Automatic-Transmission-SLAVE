/*
 * gear.hpp
 *
 *  Created on: Apr 12, 2022
 *      Author: sasi
 */

#ifndef INC_GEAR_HPP_
#define INC_GEAR_HPP_



#include "stm32l4xx_hal.h"
#include "constants.h"
#include "motor.hpp"
#include "proxSensor.hpp"





class Gear {
private:
	int num;
	int homingPin;
	StepperMotor stepperMotor;
	int pos,direction;
	bool startFlag, stopped, disengaged;
	bool maxRun;
	bool autoTrans;





public:
	/**
	 * @brief Construct a new Gear object
	 *
	 *	 **/

	Gear (int _num, int _homingPin,StepperMotor _stepperMotor) :
		num(_num), homingPin(_homingPin),stepperMotor(_stepperMotor),pos(0),
		direction(1), startFlag(false), stopped(false),
		disengaged(false),maxRun(false),autoTrans(false) {};
	//Gear () {};


	void init (bool reversed, bool ignoreHome);
	void init ()
	{
		init (false, true); //ignore homing at startup
	};

	void homeGear ();

	void updateEngaged(bool status){
		disengaged = !status; //status = hasbelt

	}

	//  bool isEngaged () { return engaged; };

	bool hasStarted () { return startFlag; };

	bool setupMoveToNext ();
	bool setupMoveToPrev ();

	bool run (int geardelay);
	void setSteps(int *motorSteps);
	void sprocketCorrection();
	void positionSetToHome();
	void positionSetToMax();
	void autotransHome();


};






#endif /* INC_GEAR_HPP_ */
