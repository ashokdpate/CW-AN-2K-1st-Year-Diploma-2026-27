/*
Write a c Program to take two variable and do the 
addition , substrction and multiplication
*/ 

#include <stdio.h>

int main(){

    int num1=20;
    int num2=10;

    int sum= num1+num2;
    int sub = num1 - num2;
    int mul = num1 * num2;

    printf("The addition is: %d\n The Substraction is: %d \n The Multiplication is: %d" , sum , sub, mul);

    return 0;
}

/*
The addition is: 30
The Substraction is: 10 
The Multiplication is: 200
*/