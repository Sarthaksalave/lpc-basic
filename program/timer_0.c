#include <LPC214X.H>
#define LED (1<<0)
void t0_delay(int a)
{
	T0TCR=0x00;
	T0PR=59999;
	T0TCR=0x01;
	while(T0TC<a);
	T0TC=0;
	T0TCR=0x02;
}
void PLL_init()
{
	
PLL0CON = 0x01 ; // Start PLL
PLL0CFG = 0x24 ; // Cfg / Init
PLL0FEED = 0xAA; // KEY For Open 
PLL0FEED = 0x55; // KEY For Open
while(!(PLL0STAT & 1<<10)); // Wait For CCLK
PLL0CON = 0x03 ;// Connect PLL to uC
PLL0FEED = 0xAA; // KEY For Close
PLL0FEED = 0x55; // KEY For Close
VPBDIV=0x01;
}
int main()
{
	IODIR0=0x01;
	
	PLL_init();
	
	while(1)
	{
		
		IOSET0=LED;
		t0_delay(10);
		IOCLR0=LED;
		t0_delay(10);
		
	}
}