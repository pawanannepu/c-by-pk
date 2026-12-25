#include <stdio.h>

int main(void)
{
    int a = 999;

    printf("sizeof a is : %zu\n", sizeof a);
    printf("sizeof is : %zu\n", sizeof(2 + 7));
    printf("sizeof is : %zu\n", sizeof 3.14);
}