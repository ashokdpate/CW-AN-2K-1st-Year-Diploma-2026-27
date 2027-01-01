
#include <stdio.h>

int main()
{
    int a = 10, b;

    b = a--;
 
    printf("a = %d\n", a); // output: 9
    printf("b = %d\n", b); // output: 10

    return 0;
}