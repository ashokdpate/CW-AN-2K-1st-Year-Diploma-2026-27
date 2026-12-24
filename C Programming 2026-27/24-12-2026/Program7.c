/*
Write a c program take user input of Integer value , float value , 
and charecter value and double value and print them.
*/

#include <stdio.h>

int main(){

    int num1;
    float num2;
    char ch;
    double num3;

    printf("Enter a num1, num2, ch ,num3");
    
    scanf("%d %f %c %lf", &num1, &num2, &ch , &num3);

    printf("%d %f %c %lf" , num1 , num2, ch , num3);
   
    return 0;
}