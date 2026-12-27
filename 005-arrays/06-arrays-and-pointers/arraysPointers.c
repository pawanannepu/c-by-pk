/*
When a C programmer talks about pointer to an array means pointer which points to the first element of an array;
*/

#include <stdio.h>

int main(void)
{
    int arr[5] = {11, 22, 33, 44, 55};
    int *p;

    p = &arr[0]; // this is pointer to an array;
                 // like means pointer to the first element of an array;

    printf("%p\n", p); // gives the address of first index element i.e., 11 which is '0x16f7f2230'; 

    // dereferencing READ;
    printf("%d\n", *p); // 11 as output;
}

/*
p = &a[0]; // p points to the array(means first element of the array);
// is the same as:
p = a; // p points to the array, but nicer-looking syntax!
*/