#include <LPC214X.H>
#define LED1 (1<<0)
#define LED2 (1<<1)
#define LED3 (1<<2)
void delay(int a)
{
	unsigned int i,j;
	for(i=0;i<a;i++)
  	for(j=0;j<i;j++);
}
int main()
{
	//PORT 0 PIN NO 0
	
	//DIRECTIO
	IODIR0=0x7; //PORT 0 TOTAL 29 PINS SET AS OUTPUT)
	//IODIR0 |=(1<<0); //ONLY PORT0 PIN 0 IS WORK AS O/P
		//IODIR0=LED1; //ONLY PORT0 PIN 0 IS WORK AS O/P [MACRO]
		//IODIR0=LED2;
		//IODIR0=LED3;
	while(1)
	{
		//IOSET0=1;//SET PIN AS HIGH
		//IOSET0 |=(1<<0); //ONLY PORT0 PIN 0 IS WORK AS HIGH
		IOSET0=LED1; //ONLY PORT0 PIN 0 IS WORK AS HIGH [MACRO]
		delay(1000);
		IOCLR0=LED1;
		IOSET0=LED2;
		delay(700);
		IOCLR0=LED2;
		IOSET0=LED3;
		delay(1000);
		IOCLR0=LED3;
	
	}
		
}
