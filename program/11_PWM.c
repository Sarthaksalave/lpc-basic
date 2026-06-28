#include <LPC214X.H> 
void PWM_init()
{
	
	PINSEL0=0x8002; // set gpioto pwmCH
	PWMPCR=0x600; //enable ch1,ch2
	PWMTCR=0x0A;//Enable pwm & R eset counter
	PWMTCR=0x02; //Rsset counter
	PWMMR0=150000; //100% Value of pulse
	PWMTCR=0x09; //Enable PWM &reset counter 
	PWMMCR=0x02; //MRO=Pulse value
	
}

int main()
{
	//Dir
	IODIR0=0x81;
	
	//PWM
	PWM_init();
	
	
	
	
	while(1)
	{
		PWMMR1=75000; //Duty cycle:-50%
		PWMMR2=15000; //Duty cycle:-10%
		PWMLER=0x06;  //reset PWM
		
	}
}