/*
 * printUart.hpp
 *
 *  Created on: Feb 8, 2024
 *      Author: NEELIMA
 */

#ifndef INC_PRINTUART_HPP_
#define INC_PRINTUART_HPP_

#include "common.hpp"


void printToUART(const char *message);
void printToUART(const char *message, int value);
void printToUART(const char *message,int value1,int value2);
void printToUART(const char *message, const char *value);
void printToUART(const char *message, int *values, int count);

#endif /* INC_PRINTUART_HPP_ */
