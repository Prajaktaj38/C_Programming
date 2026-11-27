
/*
// Assignment 6_3:Calculate shopping discount
    Accept the total purchase amount and calculate the final payble ammount after applying the following discount.
    Negative purchase amounts are invalid.

    Purchase amount          Discount
    Below rs 1000               0%
    Rs. 1000 and below 5000     10%
    5000 and above              20%

    Expected output:
   Input : 800      ->  Payable amount = 800
   Input : 2000     ->  Payable amount = 1800.00
   Input : 6000     ->  PAyable amount = 4800.00
    ////////////////////////////////////////////////////////////////
//
//  Function Name   : CalculateDiscount
//  Description     : Calculate the electricity bill on the basis of units consumed
//  input           : float
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////
*/


#include<stdio.h>
#include<stdlib.h>

void CalculateDiscount(float fAmount)
{
    float fDiscount = 0.0f;
    float fFinalAmount = 0.0f;

    if(fAmount <= 0 )
    {
        printf("Enter valid Amount");
    }
    else if(fAmount <= 1000)
    {
        fFinalAmount = fAmount;
        printf("Payable amount is : %f", fFinalAmount);
    }
    else if((fAmount >1000) && (fAmount <= 5000))
    {
        fDiscount = (fAmount) *  (10.0f/100);
        fFinalAmount = fAmount - fDiscount;

        printf(" You got %f discount on purchase rs: %f\n", fDiscount, fAmount);
        printf("Payble amount is : %f",fFinalAmount);
    }
    else if(fAmount > 5000)
    {
        fDiscount = (fAmount) * (20.0f/100);
        fFinalAmount = fAmount - fDiscount;

        printf(" You got %f discount on purchase rs: %f\n", fDiscount, fAmount);
        printf("Payble amount is : %f",fFinalAmount);
    }
}

int main()
{
    float fAmount = 0.0f;

    printf("Enter Purchase Amount : \n");
    scanf("%f", &fAmount);

    CalculateDiscount(fAmount);

    return EXIT_SUCCESS;
}