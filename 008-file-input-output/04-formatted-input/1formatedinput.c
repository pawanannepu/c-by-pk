// fscanf(file(fp), format(%d), addresses(&age)) reads text from a file and converts it into variables.
// printf() variables -> formatted text
// fscanf() formatted text -> variables

// scanf() reads from the keyboard
// sscanf() reads from a string you already have

#include <stdio.h>

int main(void)
{
    FILE *fp;
    char name[512];
    int weight;
    float height;

    fp = fopen("whales.txt", "r");
    while (fscanf(fp, "%s %f %d", name, &height, &weight) != EOF) {
        printf("%s whale, %.1f meters, %d tonnes\n", name, height, weight);
    }

    fclose(fp);

}