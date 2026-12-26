#include <stdio.h>

int main(void)
{
    int i; //i's type is int
    int *p; // p's type is "pointer to an int", or "int-pointer"
    p = &i;
    printf("the address of i is: %p\n",p);
}

/*
the output is:
the address of i is: 0x16b69226c

---

int *p; // represents p is a pointer, but it is uninitialized and points to garbage;
p = &i; // p is assigned the address of i--p now "points to" i
*/