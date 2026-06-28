	

//2 logic's for this type code 1 for limited lenght of string and another for when lenght is not defined
	0	
#include <LPC214X.H>
#define RS (1<<8)
#define EN (1<<9)
void delay(int a)
{
	int i,j;
	for(i=0;i<a;i++)
	 for(j=0;j<i;j++);
}

void LCD_cmd(int val)
{
	IOSET0=val;
	IOCLR0=RS;
	IOSET0=EN;
	delay(100);
	IOCLR0=val;
	IOCLR0=EN;
	
}

void LCD_data(char val)
{
	IOSET0=val;
	IOSET0=RS;
	IOSET0=EN;
	delay(100);
	IOCLR0=val;
	IOCLR0=RS;
	IOCLR0=EN;
	
}
void string(char *p)
{
	while(*p)
		LCD_data(*p++);
}
int main()
{	
	// dec
	//char str[20]= "sarthak_salave";
	//int i;
	
	
	//direction
	IODIR0=0X3FF;
	
	//lcd inti
	LCD_cmd(0X0F);
	LCD_cmd(0X01);
	LCD_cmd(0X06);
	LCD_cmd(0X38);
	LCD_cmd(0X80);
	
	
	while(1)
	{
		
		string("sarthak");
		LCD_cmd(0xc0);
		string("salave");
		delay(500);
		LCD_cmd(0X38);
	  LCD_cmd(0X80);
		
	}
/*	{
		LCD_cmd(0X01);
		delay(500);
		for(i=0;str[i]!='\0';i++)
		{
			LCD_data(str[i]);
			delay(500);
		}
	}*/
}