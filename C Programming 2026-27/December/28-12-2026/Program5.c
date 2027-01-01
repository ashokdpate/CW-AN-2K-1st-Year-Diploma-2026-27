/*
Write a c Program take user input product amount and calucalte 
and  amount after 10% discount.
*/


#include <stdio.h>
int main()
{
    int productAmmount;


    printf("Enter a product ammount");

    scanf("%d",&productAmmount);

     int  discountPrice =productAmmount * 0.10;

    printf("The discount price is : %d\n" , discountPrice);

  int finalAmmount =productAmmount - discountPrice;

    printf("The final ammount after disccount is: %d\n", finalAmmount);

    return 0;
}




















