#ifndef _LCD_DRIVER_H
#define _LCD_DRIVER_H

#include "ssd1306.h"
#include "fonts.h"
#include "main.h"

#define HEADER_OFFSET 17
#define FONTHIGHT 10
#define FONTLENGHT 7
#define LCD_WIDTH 128
#define LCD_HIGHT 64

#define LCD_ROWS (LCD_HIGHT-HEADER_OFFSET)/FONTHIGHT
#define LCD_COLUMN LCD_WIDTH/FONTLENGHT

void lcd_puts(char *buf,uint8_t select);
void lcd_gotoxy(uint8_t x , uint8_t y);
void lcd_clear(void);
#endif
