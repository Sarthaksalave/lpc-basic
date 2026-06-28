#include <LPC214X.H>

int main()
{
	
//dec
	
	//dir
	IODIR0 |= (1<<0);
	
	while(1)
	{
	IOSET0 = (1<<0);
}
}