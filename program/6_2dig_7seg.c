#include <LPC214X.H>
#define S1 (1<<8)
#define S2 (1<<9)
void delay(int a)
{
    int i,j;
     for(i=0;i<a;i++)
     for(j=0;j<i;j++);
}

int main(void)
{
// Dec
    int sev_seg_val[10]={0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};
    int i=0,temp=0;
    
// Dir
    IODIR0=0x3FF; // PORT 0 Pin 0 - Pin 9 Set as O/P
    while(1)
    {
        for(i=0;i<100;i++)
        {
            //1 st & seg :- S1 :- 0 & S2 :- 1
            IOSET0=S2;
            IOCLR0=S1;
            
            temp= i / 10 ;
            IOSET0=sev_seg_val[temp];
            delay(250);
            IOCLR0=sev_seg_val[temp];
            IOCLR0=temp;
            
            IOSET0=S1;
            IOCLR0=S2;
            temp = i % 10;
            IOSET0=sev_seg_val[temp];
            delay(250);
            IOCLR0=sev_seg_val[temp];
            IOCLR0=temp;
        }
        
    }
}