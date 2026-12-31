// fgetc() for one character at a time;
// fgets() for lines;

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("quote.txt", "r");

    int c;

    while ((c = fgetc(fp)) != EOF ) {
        printf("%c", c);
    }
    printf("\n");

    fclose(fp);
}

/*
Output :
A wise man can learn more from
a foolish question than a fool
can learn from a wise answer.
                            --  Bruce Lee 
*/