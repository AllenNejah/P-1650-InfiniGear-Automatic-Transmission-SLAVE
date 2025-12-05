/*
 * constatnts.h
 *
 *  Created on: Apr 12, 2022
 *      Author: sasi
 */
//MASTER
#ifndef INC_CONSTANTS_H_
#define INC_CONSTANTS_H_

#define RESET 0
#define UP 1
#define DOWN 2
#define HOME 3
#define ERR 4

//For Acceleration and Motor Run
#define MAX_SPEED 300 // Maximum speed in RPM
#define MIN_SPEED 50  // Minimum speed in RPM
#define ACCELERATION 10 // Acceleration rate in RPM/s
#define MICROSTEPS  8 //microstepping factor

//#define NUMPOS 8  //changed from 5 to 9

//For Gear operation
#define GEAREXECDELAY 70   // delay for gear execution of run
#define DOWNSHIFT 1
#define UPSHIFT 0
#define HOMEPOS 0
//#define NUMPOS 8  //changed from 5 to 9
#define MAXPOS 410  //200 changed from 4 to 8 to 3
#define HOMERUNSPEED 60 //300 rpm
#define ATHOME 246

//each step will be 5 steps, but performed 40 times, making total of 200 steps per shift command
//Total shifts = MAXPOS/NUM_OF_RUN = 10
//Total steps = STEPS_PER_RUN*NUM_OF_RUN*Totalshifts
#define STEPS_PER_RUN 5  //10
#define NUM_OF_RUN 82   //10

#define RANDOMGEAR -1

//Number of position/Microshift count =number of shift positions(100/10 = 10)
#define UPCOMMAND       'U'
#define DOWNCOMMAND     'D'
#define STATUSCOMMAND   'S'

#define WORKINGSTATE    'W'
#define COMPLETEDSTATE  'C'

#define ADCTHRESH 2000//3750
#define NUMSENSORS 4

// For Encoder
#define MAX_CORRECTION_ATTEMPTS 5

#endif /* INC_CONSTANTS_H_ */
