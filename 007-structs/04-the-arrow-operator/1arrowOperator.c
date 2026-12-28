#include <stdio.h>

struct car{
    char *name;
    float price;
    int speed;
};

void set_price(struct car *s, float new_price)
{
    // Now here we'll use the arrow operator;
    s->price = new_price;
    // or also can be written as (*s).price = new_price; but it is non-idiomatic way;
}

int main(void)
{
    struct car saturn = {.name="Volvo XC90", .price=89999.99, .speed=650};

    printf("Name        :        %s\n", saturn.name);
    printf("Price       :        %f\n", saturn.price);
    printf("Top Speed   :        %d\n", saturn.speed);

    set_price(&saturn, 78999.99);

    printf("Updated Price       :        %f\n", saturn.price);

}