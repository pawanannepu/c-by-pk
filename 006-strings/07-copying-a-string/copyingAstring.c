#include <stdio.h>

int main(void)
{
    char s[] = "Hello, World!";
    char *t;

    t = s; // this makes copy of the pointer, not a copy of the string!

    // we modify t;
    t[0] = 'z';

    printf("%s\n", s); // zello, World!
    printf("%s\n", t); // zello, World!

}