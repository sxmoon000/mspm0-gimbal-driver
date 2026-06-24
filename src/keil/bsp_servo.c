#include "ti_msp_dl_config.h"
#include "bsp_servo.h"


float a=0;
float b=0;

void Set_Servo_Angle(float Angle)
{
	
  a = 2000-(Angle / 180 * 200 + 50);

	DL_TimerG_setCaptureCompareValue(PWM_Servo_INST, a, SERVO_CC_0);
}

void Set_Servo270_Angle(float Angle)
{
	
  b = 2000-(Angle / 180 * 200 + 50);

	DL_TimerG_setCaptureCompareValue(PWM_Servo_INST, b, SERVO_CC_1);
}