#include "ti_msp_dl_config.h"
#include "bsp_delay.h"
#include "bsp_usart.h"
#include "stdio.h"
#include "bsp_servo.h"

//主函数
int main(void)
{
	uint8_t i=0;
	uint16_t j=0;
	SYSCFG_DL_init();

 //清除串口中断标志
	NVIC_ClearPendingIRQ(MYUART_INST_INT_IRQN);
	//使能串口中断
	NVIC_EnableIRQ(MYUART_INST_INT_IRQN);
	
	
	DL_TimerA_startCounter(PWM_Servo_INST);//启动控制舵机定时器
	
	Set_Servo_Angle(90); //180
	Set_Servo270_Angle(135);//270
	
	delay_ms(300);

	while (1) 
	{    
		
		  Set_Servo_Angle(i++); //180
			Set_Servo270_Angle(j++);//270
			if( i >= 180 )   
			{
					i = 0;
			}
			if( j >= 270 )   
			{
					j = 0;
			}
				
       delay_ms(150); 
		 
	}
} 



