/*
there are two initializatons of stirngs with variables : 
char *s = "Hello, world!
chat t[] = "Hello, world!", // now these two are different initializations;

so, using pointer initialization you cannot mutate the string;
char *s = "Hello, world!";
s[0] = 'z'; // BAD NEWS: tried to mutate a string literal!;

But using array initialization you can mutate the string;

char t[] = "Hello, world!" // t is an array copy of the string;
t[0] = 'z'; // no problem

printf("%s\n", t); // zello, world!

*/

#include <stdio.h>

int main(void)
{
    char t[] = "Hello, World!";
    t[0] = 'p';
    printf("%s\n", t);
}