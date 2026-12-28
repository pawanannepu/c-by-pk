#include <stdio.h>

struct car{
    char *name;
    float price;
    int speed;
};

void set_price(struct car *s, float new_price)
{
    // s.price = new_price; this won't work like ERROR!
    (*s).price = new_price; // this works but sytax is non idiomatic;
    // to write the above thing in syntactically good way (idiomatic way) is to use arrow operator;
}

int main(void)
{
    struct car saturn = {.name="Saturn SL/2", .price=16000.98, .speed=225};

    set_price(&saturn, 40000.99);

    printf("Price : %f\n", saturn.price);
}