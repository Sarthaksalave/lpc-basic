#include <LPC214X.H>

#define RS (1<<8)
#define EN (1<<9)

#define C1 (1<<16)
#define C2 (1<<17)
#define C3 (1<<18)
#define C4 (1<<19)

#define R1 (1<<20)
#define R2 (1<<21)
#define R3 (1<<22)
#define R4 (1<<23)

void delay(int a)
{
	
	int i,j;
	for(i=0;i<a;i++)
	 for(j=0;j<i;j++);
	
}

void LCD_data(char val)
{
	IOSET0=val;
	IOSET0=RS;
	IOSET0=EN;
	delay(500);
	IOCLR0=EN;
	IOCLR0=RS;
	IOCLR0=val;
}

void LCD_cmd(char val)
{
	IOSET0=val;
	IOCLR0=RS;
	IOSET0=EN;
	delay(500);
	IOCLR0=EN;
	IOCLR0=val;
}


void string( char *s)
{
	
	while(*s)
		LCD_data(*s++);
}

void LCD_init() //for lcd initilization
{
	LCD_cmd(0x0f);
	LCD_cmd(0x01);
	LCD_cmd(0x06);
	LCD_cmd(0x38);
	LCD_cmd(0x80);
}
char key_pad()  // for cheaking input
{
	
	while(1)
	{
	IOCLR1=R1;
	IOSET1=R2 | R3 | R4 ;
	
	// if(IOPIN1 & C1 == 0)
	 if(!(IOPIN1 & C1))
	 {
		 while(!(IOPIN1 & C1));
		 return ('7');
	 }
	 	 if(!(IOPIN1 & C2))
	 {
		 while(!(IOPIN1 & C2));
		 return ('8');
	 }
	 	 if(!(IOPIN1 & C3))
	 {
		 while(!(IOPIN1 & C3));
		 return ('9');
	 }
	 	 if(!(IOPIN1 & C4))
	 {
		 while(!(IOPIN1 & C4));
		 return ('/');
	 }
	 
	 //row 2
	 	IOCLR1=R2;
	IOSET1=R1 | R3 | R4 ;
	
	 if(!(IOPIN1 & C1))
	 {
		 while(!(IOPIN1 & C1));
		 return ('4');
	 }
	 	 if(!(IOPIN1 & C2))
	 {
		 while(!(IOPIN1 & C2));
		 return ('5');
	 }
	 	 if(!(IOPIN1 & C3))
	 {
		 while(!(IOPIN1 & C3));
		 return ('6');
	 }
	 	 if(!(IOPIN1 & C4))
	 {
		 while(!(IOPIN1 & C4));
		 return ('*');
	 }
	
	 //row 3
	 	IOCLR1=R3;
	IOSET1=R2 | R1 | R4 ;
	
	 if(!(IOPIN1 & C1))
	 {
		 while(!(IOPIN1 & C1));
		 return ('1');
	 }
	 	 if(!(IOPIN1 & C2))
	 {
		 while(!(IOPIN1 & C2));
		 return ('2');
	 }
	 	 if(!(IOPIN1 & C3))
	 {
		 while(!(IOPIN1 & C3));
		 return ('3');
	 }
	 	 if(!(IOPIN1 & C4))
	 {
		 while(!(IOPIN1 & C4));
		 return ('-');
	 }
	
	 //row 4
	 	IOCLR1=R4;
	IOSET1=R2 | R3 | R1 ;
	
	// if(IOPIN1 & C1 == 0)
	 if(!(IOPIN1 & C1))
	 {
		 while(!(IOPIN1 & C1));
		 return ('C');
	 }
	 	 if(!(IOPIN1 & C2))
	 {
		 while(!(IOPIN1 & C2));
		 return ('=');
	 }
	 	 if(!(IOPIN1 & C3))
	 {
		 while(!(IOPIN1 & C3));
		 return ('0');
	 }
	 	 if(!(IOPIN1 & C4))
	 {
		 while(!(IOPIN1 & C4));
		 return ('+');
	 }
 }
	
}

int main()
{
	
	//dec
	char res;
	
	
	//dir
	IODIR0=0x3ff;
	IODIR1=0xf0<<16;
	
	LCD_init();
	
	while(1)
	{
		
		res=key_pad();
		
		LCD_data(res);
		if(res == 'C')
		{
			delay(200);
			LCD_cmd(0x01); //clear
			LCD_cmd(0x80);
		}
	}
}
