#include <LPC214X.H>
#define RS (1<<8)
#define EN (1<<9)
void delay(int a)
{
	int i,j;
	for(i=0;i<a;i++)
    for(j=0;j<i;j++);
}

void LCD_data(char val)
{
	IOSET0=val;
	IOSET0=RS;
	IOSET0=EN;
	delay(50);
	IOCLR0=EN;
	IOCLR0=RS;
	IOCLR0=val;
	
}
void LCD_cmd(char val)
{
	IOSET0=val;
	IOCLR0=RS;
	IOSET0=EN;
	delay(50);
	IOCLR0=EN;
	IOCLR0=RS;
	IOCLR0=val;
}
void string (char *s)
{
	while(*s)
		LCD_data(*s++);
	
}
void RTC_init()
{
	PREINT=456;
	PREFRAC=25024;
	CCR=0x02; //reset rtc
	
	HOUR=00;
	MIN=00;   //RTC_init
	SEC=00;
	
	CCR=0x01; //start rtc
}
void DIS_data()
{
	LCD_cmd(0xC5);
	
	// 12:20:15
	
	LCD_data((HOUR / 10 ) + '0');
	LCD_data((HOUR % 10 ) + '0');
	LCD_data(':');
	LCD_data((MIN / 10 ) + '0');
	LCD_data((MIN % 10 ) + '0');
	LCD_data(':');
	LCD_data((SEC / 10 ) + '0');
	LCD_data((SEC % 10 ) + '0');
	LCD_data(':');
}
void LCD_init()
{
	LCD_cmd(0x0E);
	LCD_cmd(0x01);
	LCD_cmd(0x06);
	LCD_cmd(0x38);
	LCD_cmd(0x80);
}
void PLL_init()
	
{
PLL0CON = 0x01 ; // Start PLL
PLL0CFG = 0x24 ; // Cfg / Init
PLL0FEED = 0xAA; // KEY For Open 
PLL0FEED = 0x55; // KEY For Open
while(!(PLL0STAT & 1<<10)); // Wait For CCLK
PLL0CON = 0x03 ;// Connect PLL to uC
PLL0FEED = 0xAA; // KEY For Close
PLL0FEED = 0x55; // KEY For Close
VPBDIV=0x01;
}

int main ()
{
	//dec
	
	//dor
	IODIR0=0x3FF;
	
//Pll init
	PLL_init();
	
	//LCD init
	LCD_init();
	
	//RTC init
	RTC_init();
	
	//set string
	LCD_cmd(0x85);
	string("HH:MM:SS");
	
	 while(1)
	 {
		 DIS_data();
	 } 
 }