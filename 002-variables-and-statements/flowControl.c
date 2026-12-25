#include <stdio.h>

int main(void)
{
    int x;
    x = 10;
    if(x == 101) printf("x is 10\n");

    if(x == 10)
        printf("This happens if x is 10\n");
        printf("This happens ALWAYS\n");

}