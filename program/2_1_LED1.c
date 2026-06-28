#include <LPC214X.H>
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
	IODIR0|=(1<<0);
	while(1)
	{
		IOSET0 =(1<<0);
		delay(500);
		IOCLR0 =(1<<0);
		delay(500);
	}
}