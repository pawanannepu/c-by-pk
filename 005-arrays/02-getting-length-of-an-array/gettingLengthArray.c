#include <stdio.h>

int main(void)
{
    int x[12]; // array of length 12 ints;

    printf("%zu\n", sizeof(x)); // 48;
    // since int is 4 bytes and total bytes the array contains is 12*4=48 bytes so, 48/4 = 12 elements are there in the array;
    printf("%zu\n", sizeof(int)); // 4

    printf("%zu\n", sizeof(x)/sizeof(int));
}

/*
This above is the example method shown that how we find the size of an array in c;
*/