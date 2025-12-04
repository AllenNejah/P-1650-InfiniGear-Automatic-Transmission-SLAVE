/*
 * communication.h
 *
 *  Created on: Feb 11, 2022
 *      Author: sasi
 */

#ifndef INC_COMMUNICATION_HPP_
#define INC_COMMUNICATION_HPP_


#define COMM_H
#include "execution.hpp"
#include "driveDetection.hpp"



class Communication : public Execution {
private:
	Execution exec;

	void moveGearsUp ();
	void moveGearsDown ();
	int gearDelay;

public:
	Communication (Gear *_gear1, Gear *_gear2, Gear *_gear3, Gear *_gear4,DriveDetection* beltDetect) :
		Execution(_gear1, _gear2, _gear3, _gear4,beltDetect),gearDelay(GEAREXECDELAY)  {};

	void initRun ();
	void shiftGears();
	void sendCommandToSlave(int command);
	void executeReadCommands (uint8_t cmd);
	void run ();
	void updateDelay(uint32_t rpm);
	void updateEngaged (int gear);
	void homeRun();
	void updateCompleted();
	void atInit();
};



#endif /* INC_COMMUNICATION_HPP_ */
