// any pointer variable of any pointer type can be set to a special value called null. This indicates that this pointer doesn't point to anything.

#include <stdio.h>

int main(void)
{
    int *p = NULL; // means pointer p points to nothing; and dereferencing it will be undefined behavior; like *p = 12 or like that ;

    printf("the value of null pointer: %d\n", *p);
}