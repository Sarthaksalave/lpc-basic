
#include<lpc214x.h>
void delay(unsigned int ms);

void delay(unsigned int ms)
{
    T0CTCR = 0x00 ;                         // configure T0 as Timer
    T0TCR = 0x02;                         //restart timer
    T0PR =59999;                            // 1KHz
    T0TCR = 0x01;                             //Enable/START timer 
    while(T0TC < ms);              //wait until timer counter reaches the desired delay
    T0TC=0;                                // reset timer counter
    T0TCR = 0x00;                             //Disable/STOP timer 
}

int main()
{
    IO0DIR=1<<19;

    while(1)
    {
        IO0SET=1<<19;
        delay(1000);    // 1000ms= ?sec
        IO0CLR=1<<19;
        delay(1000);
    }    
}