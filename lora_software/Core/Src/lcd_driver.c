#include "lcd_driver.h"

void lcd_puts(char *buf,uint8_t select)
{
	ssd1306_WriteString(buf,Font_7x10, select);
	ssd1306_UpdateScreen(&hi2c1);
}

void lcd_gotoxy(uint8_t x , uint8_t y)
{
	ssd1306_SetCursor(x, (y*FONTHIGHT)+HEADER_OFFSET);
}

void lcd_clear(void)
{
	ssd1306_Fill(0);
}


