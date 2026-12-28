// writing our own strlen();

#include <stdio.h>

int mystrlen(char *s)
{
    int count = 0;
    while(s[count] != '\0'){
        count++;
    }
    return count;
}

int main(void)
{
    char *t = "Hello, World! This is Pawan!...";
    int sizeOft = mystrlen(t);
    printf("size of t is : %d\n", sizeOft);
}

// the output is : size of t is : 31;