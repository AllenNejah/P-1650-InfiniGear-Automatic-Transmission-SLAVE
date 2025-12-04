/*
 * printUart.cpp
 *
 *  Created on: Feb 8, 2024
 *      Author: NEELIMA
 */

#ifndef SRC_PRINTUART_CPP_
#define SRC_PRINTUART_CPP_

#include "printUart.hpp"


void printToUART(const char *message) {
    HAL_UART_Transmit(&huart2, (uint8_t*)message, strlen(message), HAL_MAX_DELAY);
}

void printToUART(const char *message, int value) {
    char buffer[50];
    snprintf(buffer, sizeof(buffer), "%s%d\r\n", message, value);
    HAL_UART_Transmit(&huart2, (uint8_t*)buffer, strlen(buffer), HAL_MAX_DELAY);
}
void printToUART(const char *message,int value1,int value2){
    char buffer[50];
    snprintf(buffer, sizeof(buffer), "%s%d%d\r\n", message, value1,value2);
    HAL_UART_Transmit(&huart2, (uint8_t*)buffer, strlen(buffer), HAL_MAX_DELAY);
}

void printToUART(const char *message, const char *value) {
    char buffer[50];
    snprintf(buffer, sizeof(buffer), "%s%s\r\n", message, value);
    HAL_UART_Transmit(&huart2, (uint8_t*)buffer, strlen(buffer), HAL_MAX_DELAY);
}

void printToUART(const char *message, int *values, int count) {
    char buffer[50];
    for (int i = 0; i < count; ++i) {
        snprintf(buffer, sizeof(buffer), "%s%d: %d\r\n", message, i, values[i]);
        HAL_UART_Transmit(&huart2, (uint8_t*)buffer, strlen(buffer), HAL_MAX_DELAY);
    }
}


/*
 *
 * int ADC_VAL[4] = { ... }; // Assuming ADC_VAL is defined elsewhere
 ****Printing a single value***
 * printToUART("ADC Value 0: ", ADC_VAL[0]);
 *
 *
 *****Printing multiple values
 *printToUART("ADC Values", ADC_VAL, 4); // Assuming there are 4 elements in ADC_VAL
 *
 *
 * */

#endif /* SRC_PRINTUART_CPP_ */
