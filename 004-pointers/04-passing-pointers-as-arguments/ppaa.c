#include <stdio.h>

void increment(int *p)
{
    // *p = *p + 1;
    *p += 1;// add one to the pointer p that points to thing.
}

int main(void)
{
    int i = 10;
    int *j = &i;

    printf("i is %d\n", i);
    printf("i is %d\n", *j);

    increment(j); // increases the value present in i's adress which is stored in j from 10 to 11;
    printf("i is %d\n", i);
}

// C always gives a function a copy: copy a value and the original stays safe, copy an address and the function can change the original.

/*
Output is :
i is 10
i is 10
i is 11
*/