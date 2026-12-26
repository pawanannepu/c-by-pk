#include <stdio.h>

void foo();
void foo(void); // same in C23;

int main(void)
{
    ;
}

// Basically it means instead of leaving empty inside the function, add void there which tells us that no args are passed;