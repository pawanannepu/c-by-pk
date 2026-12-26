#include <stdio.h>

int main(void)
{
    int *p;

    // Prints size of an 'int'
    printf("%zu\n", sizeof(int)); // 4

    // p is type 'int *', xo prints size of 'int*';
    printf("%zu\n", sizeof(p)); // 8

    // *p is type 'int', so prints size of 'int'
    printf("%zu\n", sizeof(*p)); // 4
}