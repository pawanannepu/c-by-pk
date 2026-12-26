// dereference operator, its actually called the indirection operator. because you are accessing values indirectly via pointer.

#include <stdio.h>

int main(void)
{
    int i;
    int *p;

    p = &i; // p stores i's address

    i = 10;
    *p = 20; // the thing p points to (namely i!) is now 20!;

    printf("i is %d\n", i); // prints 20;
    printf("i is %d\n", *p); // also prints 20;
}