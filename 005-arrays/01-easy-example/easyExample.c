#include <stdio.h>

int main(void)
{
    int i;
    float f[4]; // declared an array of 4 floats.

    f[0] = 3.2444; // indexing
    f[1] = 9.9933;
    f[2] = 4.5554;
    f[3] = 2.2234;

    // prints them all;
    for(i=0; i<4; i++){
        printf("%f\n",f[i]);
    }
}

/*
output is : 
3.244400
9.993300
4.555400
2.223400
*/