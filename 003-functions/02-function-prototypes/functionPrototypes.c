#include <stdio.h>

int foo(void); // this is the prototype function.

int main(void)
{
    int i;
    i = foo();
    printf("%d\n",i); // gives 34890
}

int foo(void)
{
    return 3490;
}

/*
In Function Prototype, functions which are getting used inside main() can be written the first line of function defineition with a semicolon tacked on the end which is called prototype function and later we'll define the function properly.
*/