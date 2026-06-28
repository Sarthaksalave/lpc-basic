#include <LPC214X.H>
#define RS (1<<8) // For LCD
#define E (1<<9)

#define C1 (1<<16) // 4*4 Key pad Col
#define C2 (1<<17)
#define C3 (1<<18)
#define C4 (1<<19)

#define R1 (1<<20)// 4*4 Key pad Row
#define R2 (1<<21)
#define R3 (1<<22)
#define R4 (1<<23)

void delay(int a)
{
    int i,j;
    for(i=0;i<a;i++)
     for(j=0;j<i;j++);
}

void LCD_Cmd(int val)
{
    IOSET0=val;
    IOCLR0=RS;
    IOSET0=E;
    delay(100);
    IOCLR0=E;
    IOCLR0=val;
}

void LCD_Data(char val)
{
    IOSET0=val;
    IOSET0=RS;
    IOSET0=E;
    delay(100);
    IOCLR0=E;
    IOCLR0=RS;
    IOCLR0=val;
    
}
char Key()
{
    while(1)
    {
    
    // ROW 1
    IOCLR1=R1;
    IOSET1= R2 | R3 | R4;
    
    if(!(IOPIN1 & C1)) 
    {
        while(!(IOPIN1 & C1));
        return '7';
        
    }
    if(!(IOPIN1 & C2))
    {
        while(!(IOPIN1 & C2));
        return '8';
        
    }
    if(!(IOPIN1 & C3))
    {
        while(!(IOPIN1 & C3));
        return '9';
        
    }
    if(!(IOPIN1 & C4))
    {
        while(!(IOPIN1 & C4));
        return '/';
        
    }
    
    // ROW 2
    IOCLR1=R2;
    IOSET1= R1 | R3 |R4;
    
    if(!(IOPIN1 & C1)) 
    {
        while(!(IOPIN1 & C1));
        return '4';
        
    }
    if(!(IOPIN1 & C2))
    {
        while(!(IOPIN1 & C2));
        return '5';
        
    }
    if(!(IOPIN1 & C3))
    {
        while(!(IOPIN1 & C3));
        return '6';
        
    }
    if(!(IOPIN1 & C4))
    {
        while(!(IOPIN1 & C4));
        return '*';
        
    }
    
    
    // ROW3
    IOCLR1=R3;
    IOSET1= R1 | R2 | R4;
    
    if(!(IOPIN1 & C1)) 
    {
        while(!(IOPIN1 & C1));
        return '1';
        
    }
    if(!(IOPIN1 & C2))
    {
        while(!(IOPIN1 & C2));
        return '2';
        
    }
    if(!(IOPIN1 & C3))
    {
        while(!(IOPIN1 & C3));
        return '3';
        
    }
    if(!(IOPIN1 & C4))
    {
        while(!(IOPIN1 & C4));
        return '-';
        
    }
    
    // ROW 4
    IOCLR1=R4;
    IOSET1 = R1 | R2 | R3;
    if(!(IOPIN1 & C1)) 
    {
        while(!(IOPIN1 & C1));
        return 'C';
        
    }
    if(!(IOPIN1 & C2))
    {
        while(!(IOPIN1 & C2));
        return '0';
        
    }
    if(!(IOPIN1 & C3))
    {
        while(!(IOPIN1 & C3));
        return '=';
        
    }
    if(!(IOPIN1 & C4))
    {
        while(!(IOPIN1 & C4));
        return '+';
        
    }
    }
}
int main()
{
    //  Dec
    char char_data;
    
    // Dir
    IODIR0=0x3FF; // PORT 0 Pin 0 - Pin 9 Set as O/p
    IODIR1=0xF0<<16; // PORT 1 Pin 16- Pin 19 Set as o/P   Rem Set as I/P
    
    ///LCD Init
    LCD_Cmd(0x0F); 
    LCD_Cmd(0x01);
    LCD_Cmd(0x06);
    LCD_Cmd(0x38);
    LCD_Cmd(0x80);
    
    while(1)
    {
        char_data = Key();
        LCD_Data(char_data);
        delay(100);
        LCD_Data('_');
    
        
    }
    
}