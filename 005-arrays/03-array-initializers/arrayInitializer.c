#include <stdio.h>

int main(void)
{
    int i;
    int a[5] = {22, 37, 3490, 18, 95}; // initialized with values;

    for(i=0; i<5; i++){
        printf("%d\n", a[i]);
    }
}

/*
THe above output is : 
22
37
3490
18
95
*/

/*
You should never have more elements in the array than the initializer but you can have less elements than the initializer Ex:
int a[5] = {22, 37, 3490, 18, 95, 999}; // error wrong;
int a[5] = {22, 37, 3490}; // correct and works well;
and "int a[5] = {22, 37, 3490};" is same as "int a[5] = {22, 37, 3490, 0, 0};"
*/