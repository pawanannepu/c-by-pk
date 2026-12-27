#include <stdio.h>

int main(void)
{
    int i;
    int a[5] = {22, 37, 3490, 18, 95};

    for (i = 0; i < 10; i++) {  // BAD NEWS: printing too many elements!
        printf("%d\n", a[i]);
    }
}

/*
output is : 
22
37
3490
18
95
1
-2104688470
-1101797362
1805461744
1
// This is what C developers call undefined behavior;
*/