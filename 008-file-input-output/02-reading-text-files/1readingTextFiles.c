#include <stdio.h>

int main(void)
{
    // file variable creation
    FILE *fp;
    // open the file and give either read or write access
    fp = fopen("hello.txt", "r");
    // store what you want from the file to get;
    int c = fgetc(fp);
    // print it ;
    printf("%c\n", c);
    // close the file
    fclose(fp);
}

/*
fopen() --> used to open files, and it returns FILE* to us so, we could use it later. and if something goes wrong fopen() will return NULL;
fgetc() ---> used to get a character from the stream, initially first call will get the first character and later on subsequent calls it will give next characters in the file untill the end;
*/