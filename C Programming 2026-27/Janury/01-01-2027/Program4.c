#include <stdio.h>

int main()
{
    int a = 10;
            ++a;
    printf("a = %d\n", a); //output: 11
            a++;
    printf("a = %d\n", a); //output: 12

            --a;
    printf("a = %d\n", a); //output: 11
            a--;    
    printf("a = %d\n", a); //output: 10


    return 0;
}