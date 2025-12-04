/*
 * execution.hpp
 *
 *  Created on: Apr 12, 2022
 *      Author: sasi
 */

#ifndef INC_EXECUTION_HPP_
#define INC_EXECUTION_HPP_

#include "gear.hpp"
#include "driveDetection.hpp"

#include "stm32l4xx_hal.h"

    class Execution {
        protected:
            Gear *gear1, *gear2, *gear3, *gear4;
            DriveDetection* beltDetect;
            int completed;

        public:
            Execution () {};
            Execution(Gear *_gear1, Gear *_gear2, Gear *_gear3, Gear *_gear4, DriveDetection* beltDetect) :
                gear1(_gear1), gear2(_gear2), gear3(_gear3), gear4(_gear4),beltDetect(beltDetect),completed(0) {};

            virtual void init (); // it indicates that this function is intended to be overridden in derived classes
            virtual void run ();
            virtual void home ();

            bool setMoveUp ();
            bool setMoveDown ();
            int runAll (int a);
            void resetCompleted ();
            void updateAllFlags();
            void resetDisengaged();
            void autoTranshome();

    };






#endif /* INC_EXECUTION_HPP_ */
