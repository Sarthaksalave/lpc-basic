	

//2 logic's for this type code 1 for limited lenght of string and another for when lenght is not defined
#include <LPC214X.H>
#define RS (1<<8)
#define EN (1<<9)
void delay(int a)
{
	int i,j;
	for(i=0;i<a;i++)
	 for(j=0;j<i;j++);
}

void LCD_cmd(char val)
{
	
	char temp;
	IOCLR0=temp;
	temp= val & 0xF0;
	IOSET0=temp;
	IOCLR0=RS;
	IOSET0=EN;
	delay(100);
	IOCLR0=EN;
	IOCLR0=temp;
	
	temp= val & 0x0F;
	temp<<=4;
	IOSET0=temp;
	IOCLR0=RS;
	IOSET0=EN;
	delay(100);
	IOCLR0=EN;
	IOCLR0=temp;
}

void LCD_data(char val)
{
	char temp;
	IOCLR0=temp;
	temp= val & 0xF0;
	IOSET0=temp;
	IOSET0=RS;
	IOSET0=EN;
	delay(100);
	IOCLR0=EN;
	IOCLR0=RS;
	IOCLR0=temp;

	temp= val & 0x0F;
	temp<<=4;
	IOSET0=temp;
	
	IOSET0=RS;
	IOSET0=EN;
	delay(100);
	IOCLR0=EN;
	IOCLR0=RS;
	IOCLR0=temp;
	
}
void string(char *p)
{
	while(*p)
		LCD_data(*p++);
}
int main()
{	
	
	//direction
	IODIR0=0x3FF;
	
	//lcd inti
	LCD_cmd(0x02);
	LCD_cmd(0x28);
	LCD_cmd(0x0F);
	LCD_cmd(0x01);
	LCD_cmd(0x06);
	LCD_cmd(0x80);
	
	
	while(1)
	{
		
		string("sarthak");
		LCD_cmd(0xC0);
		string("salave");
		delay(500);
		LCD_cmd(0x38);
	  LCD_cmd(0x80);
		
	}
}