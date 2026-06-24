#ifndef __Servo_H
#define	__Servo_H

#define SERVO_CC_0          DL_TIMER_CC_0_INDEX   // ¶æ»ú180
#define SERVO_CC_1          DL_TIMER_CC_1_INDEX   // ¶æ»ú270


#include "ti_msp_dl_config.h"

void Set_Servo_Angle(float Angle);

void Set_Servo270_Angle(float Angle);


#endif