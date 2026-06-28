#include <LPC214X.H>
#define IN1 (1<<0)
#define IN2 (1<<1)
#define EN1 (1<<2)
#define IN4 (1<<7)
#define IN3 (1<<6)
#define EN2 (1<<5)

void delay(int a)
{
	int i,j;
	for(i=0;i<a;i++)
	 for(j=0;j<i;j++);
}
 int main(void)
 {
	 
	 IODIR0=0xE7;
	 
	 while(1)
	 {
		 
		 IOSET0=EN1;
		 IOSET0=IN1;
		 IOCLR0=IN2;
		 
		 IOSET0=EN2;
		 IOSET0=IN4;
		 IOCLR0=IN3;
		 
		 
	 }
 }