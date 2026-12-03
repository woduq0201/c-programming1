#include <stdio.h>

int x;
void sub1();

void main5(void)
{
    for (x = 0; x < 10; x++)
        sub1();
}

void sub1()
{
    for (x = 0; x < 10; x++)
        printf("*");
}
