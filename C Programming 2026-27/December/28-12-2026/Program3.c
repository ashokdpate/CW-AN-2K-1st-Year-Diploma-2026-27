/*
Write a c Program take user input as height and width of rectangle 
and calculate area and perimeter of rectangle.
*/

#include <stdio.h>

int main()
{
    int height, width;

    printf("Enter height and width of rectangle: ");
    scanf("%d %d", &height, &width);

    int area = height * width;
    int perimeter = 2 * (height + width);

    printf("Area of rectangle: %d\n", area);
    printf("Perimeter of rectangle: %d\n", perimeter);

    return 0;
}