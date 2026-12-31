#include <stdio.h>

int main(void)
{
    typedef int pawan; // made "pawan" an alias for "int".
    
    pawan x = 10;

    fprintf(stdout, "x = %d\n", x);

    typedef char raj, sumit; // these all are int;

    raj kala = 'R';

    sumit chomu = 'Y';
    
    fprintf(stdout, "%c %c %d\n", kala, chomu, x);

}