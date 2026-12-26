// A pointer is a variable that holds an address.

#include <stdio.h>

int main(void)
{
    int i = 10;
    
    printf("The value of i is %d\n",i);
    printf("And its address is %p\n",(void *)&i);
}

/*
The output is :
The value of i is 10
And its address is 0x16d03224c
*/