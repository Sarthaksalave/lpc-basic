#include <LPC214X.H>
#define LED1 1<<17
#define LED2 1<<18
#define LED3 1<<19
#define SW1 (1<<14)
#define SW2 (1<<15)
#define SW3 (1<<16)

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
	IODIR0 &= ~SW1;
	IODIR0 &= ~SW2;
	IODIR0 &= ~SW3;
	IODIR0 |= 1<<17|1<<18|1<<19;
	
	while(1)
	{
		if((IOPIN0 & SW1) == 0)
		{	
		IOCLR0 =LED1;
		}
		else
		{
			IOSET0 =LED1 ;
		}
				if((IOPIN0 & SW2) == 0)
		{	
		IOCLR0 =LED2;
		}
		else
		{
			IOSET0 =LED2 ;
		}
				if((IOPIN0 & SW3) == 0)
		{	
		IOCLR0 =LED3;
		}
		else
		{
			IOSET0 =LED3 ;
		}
		
	}
	
}