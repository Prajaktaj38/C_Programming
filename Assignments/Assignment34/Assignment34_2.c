/*
// Assignment 34_1: Write a recursive program which accepts number from user 
returns summation of digits.
    Input : 
         N:  879
         
Output : 24

////////////////////////////////////////////////////////////////
//
//  Function Name   : Sum
//  Description     : Accepts Number and returns summation of digits using recursion.
//  Input           : int
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 15/12/2026
//  Time Complexity : O(N)
//  Space Complexity: O(N)
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
    if(iNo == 0)
    {
        return 0;
    }

    return abs(iNo % 10) + Sum(iNo / 10);
}

////////////////////////////////////////////////////////////////
//
//  Entry point function
//
////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number : ");

    if(scanf("%d", &iValue) != 1)
    {
        printf("Invalid input\n");
        return EXIT_FAILURE;
    }

    iRet = Sum(iValue);

    printf("Summation of digits is : %d\n", iRet);

    return EXIT_SUCCESS;
}