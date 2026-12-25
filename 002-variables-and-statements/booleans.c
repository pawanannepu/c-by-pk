#include <stdio.h>

int main(void)
{
    int i = 1;
    if (i) {
        printf("i = %d which represents that i is true!\n",i);
    };
};

/*
Before C23, you only get boolean in way that tell you that zero represents false and non-zero represents true(yes -234698775 is true.)
*/