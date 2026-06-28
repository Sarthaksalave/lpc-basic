#include <LPC214X.H>
#define LED (1<<8)

__irq void T0_ISR()
{
IOPIN0 = (IOPIN0 ^ LED); // Toggel LED
    T0IR = (T0IR | 0x01); // Reset
    VICVectAddr = 0x00 ; // Reset the Address
}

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
    VPBDIV=0x02;    // Pclk is  30 MHz
}

int main()
{
    
    // DEC 
    
    // Dir 
    IODIR0 = LED;
    
    // PLL Init
    PLL_Init();
    
    // Interrupt Init
    VICIntSelect &= ~ (1<<4); // Select Timer 0 
     VICVectCntl0 = 0x20 | 4; // Select Slot 0 for the Timer
  VICVectAddr0 = (unsigned long) T0_ISR;  // Store Address of ISR in Addr Reg
    VICIntEnable =  1<<4; // Enable Timer 0 
    
    // Timer Init
  T0TCR = 0x02 ; // Reset Counter
    T0CTCR = 0x00 ; // Timer Mode
    T0PR = 29 ; // PR Value
    
    T0MCR = 0x03;
    T0MR0 = 10000; // 10 ms
    T0TCR = 0x01 ; // Enable Counter
    while(1);
		{
		}
}