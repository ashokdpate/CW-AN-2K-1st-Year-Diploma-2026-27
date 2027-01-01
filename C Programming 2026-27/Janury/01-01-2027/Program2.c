
#include <stdio.h>

int main()
{
    int a = 20;

    printf("Initial value = %d\n", a); 

    a += 5;
    // This is equivalent to a = a + 5
    printf("Addition assignment = %d\n", a);

    a -= 5;
        // This is equivalent to a = a - 5

    printf("Subtraction assignment = %d\n", a);

    a *= 2;
    // This is equivalent to a = a * 2

    printf("Multiplication assignment = %d\n", a);

    a /= 4;
    // This is equivalent to a = a / 4

    printf("Division assignment = %d\n", a);

    a %= 3;
    // This is equivalent to a = a % 3  

    printf("Modulus assignment = %d\n", a);

    return 0;
}