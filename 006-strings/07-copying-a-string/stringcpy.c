#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[] = "Hello, World!";
    char t[100];

    strcpy(t,s); // strcpy(destination, source);

    t[0] = 'z';

    printf("%s\n", t); // zello, World!
    printf("%s\n", s); // Hello, World!
}