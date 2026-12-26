// parameter is an copy of argument, not the argument itself.so, if the argument is a variable then copy of that variable gets stored in the corresponding parameter.

#include <stdio.h>

int increment(int a)
{
    a++;
    return a;
}

int main(void)
{
    int i = 10;
    increment(i);
    printf("i == %d\n",i);

}