/*
Write a C program take maths , physics and chemistry marks of a student and calculate total 
,average and percentage of marks.
*/

#include <stdio.h>
int main()
{
    int maths, physics, chemistry;

    printf("Enter marks for Maths, Physics and Chemistry: ");
    scanf("%d %d %d", &maths, &physics, &chemistry);

    int total = maths + physics + chemistry;
    float average = total / 3.0;
    float percentage = (total / 300.0) * 100;

    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Percentage: %.2f%%\n", percentage);

    return 0;
}