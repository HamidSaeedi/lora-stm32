#ifndef _KEYPAD_H_
#define _KEYPAD_H_
#include "main.h"
struct KEYPAD_FLAG
{
	uint8_t key_press:1;
	uint8_t reserved:7;
};
#endif
