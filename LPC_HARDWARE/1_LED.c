#include <LPC214X.H>
#define LED1 1<<17
#define LED2 1<<18
#define LED3 1<<19

void delay (int a)
{
	int i,j;
	for (i=0;i<a;i++)
	{
	 for(j=0;j<i;j++);
	}
}
int main()
{
	IODIR0 |= 1<<17| 1<<18|1<<19;
	
	while(1)
	{
		IOSET0=LED1;
		IOCLR0=LED2;
		IOCLR0=LED3;
		delay(1000);
		IOCLR0=LED1;
		IOSET0=LED2;
		IOCLR0=LED3;
		delay(1000);
		
		IOCLR0=LED1;
		IOCLR0=LED2;
		IOSET0=LED3;
		delay(1000);
		
	}
	
}