#include <stdio.h>

struct car {
    char *name;
    float price;
    int speed;
};

int main(void)
{
    struct car saturn = {"Saturn SL/2", 16000.99, 225}; // initializer like declared and initialized;
    // we can be more specific with our initializers like "struct car saturn = {.speed=175, .name="Saturn SL/2"};"

    printf("Name      :              %s\n", saturn.name); // Saturn SL/2;
    printf("Price     :              %f\n", saturn.price); // 16000.99
    printf("Top Speed :              %d\n", saturn.speed); // 225 
}