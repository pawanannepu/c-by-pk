#include <stdio.h>

int main(void)
{
    int a[100] = {0}; // which is actually [0, 0, 0, ...0(100 times)];

    int b[10] = {0, 11, 22, [5]=55, 66, 77};

    for(int i = 0; i<10; i++){
        printf("%d\n", b[i]); // 0 11 22 0 0 55 66 77 0 0 ;
    }
}

/*
int z[10] = { [0] = x1, [1]=x2, ....(10 elemetns) }; also,
int a[3] = {22, 37, 3490}; same as int a[] = {22, 37, 3490};  // Left the size off!
*/