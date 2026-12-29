/*
Write a C program to calculate the area and circumference of a circle.
 The program should prompt the user to enter the radius of the circle, 
 and then it should calculate and display both the area and 
 circumference based on the provided radius. 
 Use the formula for area (A = π * r^2) and circumference 
(C = 2 * π * r), where π is approximately 3.14.
*/

#include <stdio.h>

  int main(){

       int radius;

       printf("Enter a radius");
    
       scanf("%d", &radius);

       int areaOfCircle =3.14 * radius * radius;

       printf("The area of circle is : %d\n", areaOfCircle);

     int circumferance = 2 * 3.14 * radius;

     printf("The circumferance of circle is: %d\n", circumferance);
    return 0;

  }