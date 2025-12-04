/*
 * motorEncoder.hpp
 *
 *  Created on: Apr 15, 2024
 *      Author: NEELIMA
 */

#ifndef INC_MOTORENCODER_HPP_
#define INC_MOTORENCODER_HPP_
#include "pinoutConstants.h"



class Encoder {
private:

	uint16_t EncoderCount;
	int missedSteps;

public:
	Encoder():EncoderCount(0),missedSteps(0){}

	void resetEncoder(){
		EncoderCount = 0;
	}
	void handleInterrupt(){
		EncoderCount++;
	}

	int checkSteps(int expected_steps);


};


#endif /* INC_MOTORENCODER_HPP_ */
