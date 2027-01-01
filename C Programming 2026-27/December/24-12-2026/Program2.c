//Understand the reclaration error

#include <stdio.h>

int main(){

    int num1=10;

//     Program2.c:7:9: error: redefinition of 'num1'
//     7 |     int num1=34;
//       |         ^~~~
// Program2.c:6:9: note: previous definition of 'num1' was here
//     6 |     int num1=10;

    int num1=34;
    int num2=20;

    printf("This is num1 value: %d\n", num1);
    printf("This is num2 value: %d", num2);

    return 0;
}