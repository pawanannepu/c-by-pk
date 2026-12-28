// structs are nothing but classes but only with data members and no methods.

#include <stdio.h>

struct car{
    char *name;
    float price;
    int speed;
};

int main(void)
{
    struct car saturn; // variable "saturn" of type "struct car"; // declaration like objects in other languages (analogy);
    saturn.name = "Saturn SL/2";
    saturn.price = 15999.99;
    saturn.speed = 175;

    printf("Name:             %s\n", saturn.name);
    printf("Price (USD):      %f\n", saturn.price);
    printf("Top speed(Km/h):  %d\n", saturn.speed);
}

/*
Output:
Name:             Saturn SL/2
Price (USD):      15999.990234
Top speed(Km/h):  175
*/