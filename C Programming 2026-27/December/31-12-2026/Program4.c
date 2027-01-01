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
Bitwise XOR Operator (^)
The bitwise XOR operator first converts the operands into binary and then performs the XOR operation 
on each corresponding pair of bits.
If the bits are different, the result is 1; otherwise, the result is 0.
*/



#include <stdio.h>
int main(){

    int num1=28;
    int num2=22;

    printf("%d", num1 ^ num2);
    return 0;
}