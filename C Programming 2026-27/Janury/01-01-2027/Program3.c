/*
Increment and Decrement Operators in C

 Increment and decrement operators are unary operators in C because 
 they operate on a single operand. They are used to increase or decrease 
 the value of a variable by 1.

 1. Types of Increment and Decrement Operators
 
 Operator	        Name	        Example	                Description
    ++	        Pre-increment	       ++a	         Increment first, then use the value
    ++	        Post-increment	       a++	         Use the value first, then increment
    --	        Pre-decrement	       --a	         Decrement first, then use the value
    --	        Post-decrement	       a--	         Use the value first, then decrement


1. In pre-increment, the value of the variable is increased by 1 
and then assign the incremented value to an expression. 
For example, if a = 5, then ++a will first increment a to 6 
and then use the value 6 in the expression.


2. In post-increment, the current value of the variable is assigned in the expression
and then the value of the variable is increased by 1.
for example, if a = 5, then a++ will first use the value 5 in the expression
and then increment a to 6.


3. In pre-decrement, the value of the variable is decreased by 1
and then assign the decremented value to an expression.
for example, if a = 5, then --a will first decrement a to 4
and then use the value 4 in the expression.

4. In post-decrement, the current value of the variable is assigned in the expression
and then the value of the variable is decreased by 1.
for example, if a = 5, then a-- will first use the value 5 in the expression
and then decrement a to 4.



Statement	Equivalent statement
a++;	a = a + 1;
++a;	a = a + 1;
a--;	a = a - 1;
--a;	a = a - 1;
 */