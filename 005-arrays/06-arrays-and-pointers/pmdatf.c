#include <stdio.h>

void print2Darray(int a[2][3])
{
    int row, col;
    for(int row = 0; row < 2; row++){
        for(int col = 0; col < 3; col++){
            printf("%d ", a[row][col]);
        }
        printf("\n");
    }
}

int main(void)
{
    int x[2][3] = {
        {1,2,3},
        {4,5,6}
    };

    print2Darray(x);

}

/*
Output:
1 2 3
4 5 6
*/

/*
void print2Darray(int a[2][3]);
void print2Darray(int a[][3]);
Here both are same since compiler needs the second one(cols) to know how long each row is, it doesn't need the first one.
*/