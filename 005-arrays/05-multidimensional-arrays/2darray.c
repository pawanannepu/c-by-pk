#include <stdio.h>

int main(void)
{
    int row, col;

    int a[2][5] = {
        {0, 1, 2, 3, 4},
        {5, 6, 7, 8, 9}
    };

    for(row = 0; row < 2; row++){
        for(col = 0; col < 5; col++){
            printf("%d\n", a[row][col]);
        }
    };

}

/*
Output : 
0
1
2
3
4
5
6
7
8
9
*/

/*
// Make a 3x3 identity matrix
int a[3][3] = {[0][0]=1, [1][1]=1, [2][2]=1};
which builds a 2D array like this:
1 0 0
0 1 0
0 0 1
*/