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
Bitwise OR Operator (|)
The bitwise OR operator first converts the operands into binary and then performs the OR operation 
on each corresponding pair of bits.
If at least one bit is 1, the result is 1; otherwise, the result is 0.
*/


#include <stdio.h>
int main(){

    int num1=27;
    int num2=39;

    printf("%d", num1 | num2);
    return 0;
}