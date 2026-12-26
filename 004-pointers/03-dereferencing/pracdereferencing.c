#include <stdio.h>

int main(void)
{
    int i; // initializes i;
    int *p; // initializes pointer p which points towards i;
    
    p = &i; // now p stores the address of i;

    i = 10;

    printf("The value of i is: %d\n",i); // should print 10
    printf("The address of i is: %p\n",p); // this should print i's address: 0x16bc9224c

    int j = 20;
    p = &j;

    printf("The value of j is: %d\n", j); // 20
    printf("The address of j is: %d\n", *p); // j's address: 0x16fbda23c

    int k = 30;
    p = &k;

    *p = 55;

    printf("The value of k is: %d\n",k); // 55
    printf("The value of k is: %d\n", *p);// 55

}

//Dereference means go to the address and either get the value or put a new one there.