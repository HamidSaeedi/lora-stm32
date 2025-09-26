#include "keypad.h"


struct KEYPAD_FLAG keypad_flag;

void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin)
{
	keypad_flag.key_press=1;
}


/*
 * C0 ---> R0
 * C1 ---> R1
 * C2 ---> R2
 * C3 ---> R3
 *
 * C4 ---> C0
 * C5 ---> C1
 * C6 ---> C2
 * C7 ---> C3
 * */
void keypad_scan(void)
{
	GPIOC->IDR;
	GPIOC->ODR;
}

