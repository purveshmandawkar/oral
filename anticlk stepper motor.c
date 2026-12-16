#include <reg51.h>

void delay()
{
    int i, j;
    for(i = 0; i < 100; i++)
        for(j = 0; j < 1000; j++);
}

void main()
{
    unsigned char step[4] = {0x09, 0x0C, 0x06, 0x03};
    int i;

    while(1)
    {
        for(i = 3; i >= 0; i--)
        {
            P1 = step[i];
            delay();
        }
    }
}