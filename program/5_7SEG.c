#include <LPC214X.H> 
void delay(int a)
{
	unsigned int i,j;
	for(i=0;i<a;i++)
  	for(j=0;j<i;j++);
}
int main()
{
	int sev_seg[10]={0x3f,0x06,0x5b,0x4f,0x66,0x6d,0x7d,0x07,0x7f,0x6f};
	int i=0,j=0;
	
	IODIR0=0xFF00FF;

	while(1)
	{
		for(i=0;i<10;i++)
		{
			IOSET0=sev_seg[i];
			delay(500);
						
			for(j=0;j<10;j++)
		{
			IOSET0=sev_seg[j]<<16;
			delay(250);
			IOCLR0=sev_seg[j]<<16;
			delay(250);
		}
			IOCLR0=sev_seg[i];
		delay(500);
	   }		
   }
}