#include <stdio.h>

int main(void)
{
    FILE *fp;
    char s[1024];
    int linecount = 0;

    fp = fopen("quote.txt", "r");
    
    if(fp == NULL){
        fprintf(stderr, "Couldn't get anything from file, looks empty\n");
        return 1; // exit code 1;
    }

    while (fgets(s, 1024, fp) != NULL) { // fgets() gets the entire line of string;
        printf("%d: %s", ++linecount, s);
    }
    printf("\n");
    
    fclose(fp);
}