#include <LPC214X.H>

void PLL_Init()
{
    // generate 60 MHz from 12MHz crystal
    PLL0CON=0x01;    // enable PLL
    PLL0CFG=0x24;  // SET PSL=2,MSEL=5
    PLL0FEED=0xAA;  // Password
    PLL0FEED=0x55;  // Password
    while((PLL0STAT & 0x400)==0); // wait for feed sequence to 
    PLL0CON=0x03;     //enable & Connect PLL
    PLL0FEED=0xAA;  
    PLL0FEED=0x55; 
    VPBDIV=0x00;    // Pclk is 15 MHz
}
void Delay(int a)
{
	int i,j;
	for(i=0;i<a;i++)
	 for(j=0;j<i;j++);
}
void UART_init()
{
	PINSEL0=0x05;
	U0LCR=0x83; //latch reg enable
	U0DLL=0x61;
	U0DLM=0x00;
	U0LCR=0x03; //latch reg Disable
	
}

int main()
{ 
	IODIR0=0x01;
	
	PLL_Init();
	UART_init();
	
	while(1)
	{
		U0THR='$';
		while(! U0LSR & 0x20);
	}
		Delay(500);
}