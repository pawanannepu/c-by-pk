#include <stdio.h>
#include <string.h> // for memcpy

struct antelope{
    char *name;
    int age;
};

struct antelope my_antelope;
struct antelope my_clone_antelope;

int main(void)
{
    memcpy(&my_clone_antelope, &my_antelope, sizeof(my_antelope));
    printf("Name is : %s and Age is : %d\n", my_antelope.name, my_antelope.age);
    printf("Name is : %s and Age is : %d\n", my_clone_antelope.name, my_clone_antelope.age);
}