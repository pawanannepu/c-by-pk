/*
To copy one struct to other, there is a simple way to do it where the existing struct will be copied to other entirely means - 
struct a, b; // declaration;
b = a; // copied the a's fields to b;
*/

#include <stdio.h>

struct car{
    char name[30];
    float price;
    int speed;
};

int main(void)
{
    struct car a, b; // now two variables declared a, b of type struct car;
    a = (struct car) {.name="Tesla", .price=30000.88, .speed=380};
    
    b = a; // copied every field from a to b;

    b.speed = 440;

    printf("b's speed:  %d\n", b.speed); // 440
    printf("a's speed:  %d\n", a.speed); // 380

}