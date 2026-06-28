#include <LPC214X.H>
# define sw1 (1<<0)
# define sw2 (1<<1)
# define led1 (1<<2)
# define led2 (1<<3)
void delay(int a)
{
	int i,j;
	for(i=0;i<a;i++)
	for(j=0;j<i;j++);
	
}
	
int main()
{
	
	//dic
	
	//dir
	IODIR0 &= ~sw1;
	IODIR0 &= ~sw2;
	IODIR0 |= led1;
	IODIR0 |= led2;
	
	while(1)
	{
		if((IOPIN0 & sw1) == 0)
		{	
		IOSET0 =led1;
		}r
		else
		{
			IOCLR0 =led1 ;
		}
		
		if((IOPIN0 & sw2) == 0)
		{	
		IOSET0 =led2;
		}
		else
		{
			IOCLR0 =led2 ;
		}
	}
}