/*
Bitwise Operators in C
Bitwise operators are used to perform operations on individual bits of integer data. 
They operate on the binary representation of numbers.


. Types of bitwise operators
    Operator	        Name	            Example
    &	            Bitwise AND	            a & b
    \|	            Bitwise OR	            a \| b
    ^	            Bitwise XOR	             a ^ b
    ~	            Bitwise NOT            	  ~a
    <<	            Left Shift	            a << 1
    >>	            Right Shift	            a >> 1
*/

/*
Bitwise NOT Operator (~)
The bitwise NOT operator first converts the operand into binary and then performs the NOT operation 
on each bit.
If the bit is 1, the result is 0; otherwise, the result is 1.

Short cut formula for bitwise NOT operation is: ~x = -(x+1)
*/

#include <stdio.h>
int main(){

    int num1=22;
    int num2=27;

    printf("%d\n", ~num1);
    printf("%d\n", ~num2);
    return 0;
}