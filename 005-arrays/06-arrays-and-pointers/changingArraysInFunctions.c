#include <stdio.h>

void doubles_the_array(int *a, int len)
{
    /*
    // Multiply each element exists in the array with 2;
    // This double's the value of array exists in main since the first parameter of this function and array passed in the main both points to the first element;
    */

    for(int i = 0; i < len; i++){
        printf("%d\n", a[i] * 2);
    }

}

int main(void)
{
    int x[5] = {1, 2, 3, 4, 5};

    doubles_the_array(x, 5);
}

/*
Output:
2
4
6
8
10
*/

/*
*** What is the above code is trying to tell you think ! : ***
if a function changes an array, the real array in `main` changes too. - because of pointers.
*/