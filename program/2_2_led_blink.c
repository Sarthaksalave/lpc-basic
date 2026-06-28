#include <LPC214X.H>
# define led (1<<0)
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
	IODIR0=led;
	while(1)
	{
		IOSET0 =led;
		delay(500);
		IOCLR0 =led;
		delay(500);
	}
}