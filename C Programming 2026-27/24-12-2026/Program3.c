//take variable and assign multiple value and observ the result

#include <stdio.h>

int main(){

    int num1=10;
         num1=34;
         num1=45;
    int num2=20;
    /*
    First num1 is store 10 then overide with 34 value and then overide
    with 45 value so the last value is 45. and hence print 45 value on 
    console
    */
    printf("This is num1 value: %d\n", num1);
    printf("This is num2 value: %d", num2);
    return 0;

}