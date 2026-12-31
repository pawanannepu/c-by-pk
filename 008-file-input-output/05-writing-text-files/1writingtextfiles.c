#include <stdio.h>

int main(void)
{
    FILE *fp;
    int pk = 01;

    fp = fopen("output.txt", "w");
    //fp = stdout; // doing this gives whole thing inside console only since stdout's output is screen;
    fputc('P', fp);
    fputc('K', fp);
    fputc('\n', fp);
    fprintf(fp, "pk's rank is : %d", pk);
    fputc('\n', fp);
    fputs("Hello pk, nice to meet you!", fp);
    fputc('\n', fp);

    fclose(fp);

}