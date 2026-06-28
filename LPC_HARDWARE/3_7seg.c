#include <LPC214X.H>
void delay (int a)
{
	int i, j;
	for (i = 0; i<a; i++)
		for(j = 0; j<i; j++);
}
int main()
{
	//dec
	int Sev_seg [10] = {0x3F, 0x06, 0x5B,0x4F, 0x66, 0x6D, 0x7D, 0x07, 0x7F, 0x6F},i;
  //Dir 
	IODIR0 = 0xFF;
	
	while(1)
	{
		for(i=0; i<10;i++)
		{
			IOSET0 = Sev_seg[i]; //set the value on port 0 
			delay(500);
			IOCLR0 = Sev_seg[i]; //clear the value on port 0
			delay(500);
		
		}
	
	}
}