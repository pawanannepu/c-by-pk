#include <stdio.h>

int main(void)
{
    char *s = "Hello, world!"; // here s can be called as pointer to a char. the string variable s is actually a pointer to the first character in that string, namely th H.

    printf("%s\n", s); // "Hello, world!" here %s if for string format specifier;
    printf("%p\n", s);
}

/*
char s = 'H'; only stores one character;
char *s = "Hello, World!";
char s[] = "Hello, World!";
*/