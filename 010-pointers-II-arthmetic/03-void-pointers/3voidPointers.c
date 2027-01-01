#include <stdio.h>

int main (void)
{
    char a = 'X';
    void* p = &a;
    char *q = &a;

    // printf("%c\n", *p); // Error that void* cannot dereference;
    printf("%c\n", *q); // will give X;
}

void *my_memcpy(void* dest, void* src, int byte_count)
{
    char *s = src, *d = dest; // converts vodi* to char*;

    // now we have char* so, we can dereference and copy them;
    while (byte_count--) {
        *d++ = *s++;       
    }

    // Most of these functions return the destination, just in case.
    // that's useful to the caller.
    return dest;

}