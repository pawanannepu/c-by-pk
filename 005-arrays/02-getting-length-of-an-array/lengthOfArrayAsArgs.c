#include <stdio.h>

void foo(int x[12])
{
    printf("%zu\n", sizeof(x)); // 8;
    printf("%zu\n", sizeof(int)); // 4;
    
    printf("%zu\n", sizeof(x)/sizeof(int)); // 2;
}

int main(void)
{
    int a[12];
    foo(a);
}