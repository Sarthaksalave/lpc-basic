#include <LPC214X.H>
#define SW (1<<0)
#define LED3 (1<<5)
void delay(int a)
{
	unsigned int i,j;
	for(i=0;i<a;i++)
  	for(j=0;j<i;j++);
}
int main()
{
	//IODIR0 |= LED3;
	//IODIR0 &= ~SW;
	IODIR0=0x20;
	
	while(1)
	{
    if((IOPIN0 & SW) == 0)
		{
				IOSET0=LED3;
		}
		else
		{
				IOCLR0=LED3;
		}
	
	}
		
}
