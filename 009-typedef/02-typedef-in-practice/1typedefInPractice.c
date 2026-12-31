/*
typedef and structs:
sometimes a struct will be typedef'd to a new name so, you don't have to type the word struct over and over again.
*/

#include <stdio.h>

struct animal {
    char *name;
    int leg_count, speed;
};

int main(void)
{
    typedef struct animal animal;

    struct animal y; // this works 
    animal z; // this also works because "animal" is an alias.

    z.name = "zebra";
    z.leg_count = 5;
    z.speed = 5817;

    fprintf(stdout, "%s %d %d\n", z.name, z.leg_count, z.speed);
    
}