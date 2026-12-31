#include <stdio.h>

int main(void)
{
    FILE *fp;
    unsigned char c; 
    fp = fopen("output.bin", "rb");

    while (fread(&c, sizeof(char), 1, fp) > 0) {
        fprintf(stdout, "%d\n", c);
    }

    fclose(fp);

}

/*
Output:
5
37
0
88
255
12
*/