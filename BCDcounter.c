#include <reg51.h>

void delay()
{
    int i, j;
    for(i = 0; i < 100; i++)
        for(j = 0; j < 1000; j++);
}

void main()
{
    unsigned char count = 0;

    while(1)
    {
        P1 = count % 10;
        P2 = count / 10;

        delay();

        count++;

        if(count == 100)
            count = 0;
    }
}