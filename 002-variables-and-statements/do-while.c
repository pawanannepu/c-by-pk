#include <stdio.h>

int main(void)
{
    int i = 10;

    do {
        printf("i is less than %d\n",i);
        i++;
    } while(i < 10);
}

// use do-while loop only when you needed the loop to run atleast one time no matter what.