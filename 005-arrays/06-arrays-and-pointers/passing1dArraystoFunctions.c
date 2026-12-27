#include <stdio.h>

// Passing as a Pointer to the first element;
void times2(int *a, int len)
{
    for(int i = 0; i < len; i++){
        printf("%d\n", a[i] * 2);
    }
}

// same thing, but using array notation;
void times3(int a[], int len)
{
    for(int i = 0; i < len; i++){
        printf("%d\n", a[i] * 3);
    }
}

// same thing, but using array notation with size;
void times4(int a[5], int len) // here C removes 5;
{
    for(int i = 0; i < len; i++){
        printf("%d\n", a[i] * 4);
    }
}

int main(void)
{
    int x[5] = {11, 22, 33, 44, 55};

    times2(x, 5);
    times3(x, 5);
    times4(x, 5);
}

/*
Output: 
22
44
66
88
110
33
66
99
132
165
44
88
132
176
220
*/

/*
Few things to keep in mind that pointers are treated same as arrays only while passing in functions, in general both are different;
Like we can say that arrays are just pointers in diguise, this means that if you pass an array to a function, you are likely passing a pointer to the firs element in the array.
-- OR YOU CAN SAY --
Arrays and pointers are different things.
An array holds the values. A pointer holds an address.

But when you pass an array to a function, C always passes
a pointer to its first element. So in function parameters,
int *a, int a[] and int a[5] all mean int *a.

like : 
int *p = x;    // same as int *p = &x[0];
*/