//// Assignment 4_1: Check weather the number is positive or negative
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckNumbers
//  Description     : Accept one number from user and print check weather the number is positive or negative.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void CheckNumbers(int iNo)
{
    if(iNo > 0)
    {
        printf("The number is positive\n");
    }
    else if(iNo < 0)
    {
        printf("The number is negative\n");
    }
    else
    {
        printf("The number is zero\n");
    }
}
int main()
{
    int iValue = 0;

    printf("Enter the value\n");
    scanf("%d", &iValue);

    CheckNumbers(iValue);
    return EXIT_SUCCESS;
}