/*
    Divisibility by 3 and 5
// Assignment 5_4: Accept the integer and determine whether it is divisible by both 3 and 5, only 3, only 5 or nither.

    Expected output:
    Input: 15    Output: Bivisible by both
    Input: 9     Output: Divisible by 3
    Input: 10    Output: Divisible by 5
    Input: 7     Output: Not Divisible by either
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckMultipleDivisiblity
//  Description     : This function accepts integer and check multiple divisiblity by 3 and 5.
//  input           : integer
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 25/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CheckMultipleDivisiblity(int iValue)
{
    if((iValue % 3 == 0) && (iValue % 5 == 0))
    {
        printf("%d is divisible by 3 and 5", iValue);
    }
    else if((iValue % 3 == 0) && (iValue % 5 != 0))
    {
        printf("%d is divisible by 3", iValue);
    }
    else if((iValue % 5 == 0) && (iValue % 3 != 0))
    {
        printf("%d is divisible by 5", iValue);
    }
    else
    {
        printf("%d is  not divisible by either", iValue);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    if(iValue <= 0)
    {
        printf("Invalid input");
    }
    else
    {
        CheckMultipleDivisiblity(iValue);
    }

    return EXIT_SUCCESS;
}