#include <stdio.h>

int main(void)
{
    FILE *fp;
    int c;

    fp = fopen("hello.txt", "r");

    while((c = fgetc(fp)) != EOF){
        printf("%c ", c); // H e l o o w   P a w a n ! %
    }
    printf("\n"); // H e l o o w   P a w a n !

    fclose(fp);
}