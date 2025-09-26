#include "Menu_Functions.h"
#include "pic.h"
char Menue_Main_Srting[3][9]={"Message" , "Setting" , "About Me"};
char Menue_Main_Arrow_String[2][3]={"  ","->"};
int8_t Menu_Main_Select=-1;
int8_t Menu_Main_Num=0;


uint8_t page;

void Menu_Header(void)
{
	uint8_t xx=0,yy=0;
	for(yy=0;yy<sizeof(pic_head)/LCD_WIDTH;yy++)
	{
		for(xx=0;xx<LCD_WIDTH;xx++)
		{
			  ssd1306_DrawPixel(xx,yy,pic_head[yy][xx]);
		}
	}
	ssd1306_UpdateScreen(&hi2c1);
}
void Menu_Main (void)
{
	uint8_t i=0;
	for(i=0;i<LCD_ROWS && i<(MENU_ITEM) ;i++)
	{
		lcd_gotoxy(0, i);
		lcd_puts(Menue_Main_Srting[i+Menu_Main_Num], (i!=Menu_Main_Select));
	}
}



void Menu_About_Me(void)
{

}

