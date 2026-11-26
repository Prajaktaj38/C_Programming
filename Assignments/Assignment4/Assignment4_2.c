//// Assignment 4_2: Check weather the number is Even or odd
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckEvenOdd
//  Description     : Accept one number from user and print check whether the number is even or odd.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void CheckEvenOdd(int iNo)
{
    if(iNo % 2 == 0)
    {
        printf("The number is even\n");
    }
    else
    {
        printf("The number is odd\n");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter the value\n");
    scanf("%d", &iValue);

    CheckEvenOdd(iValue);
    return EXIT_SUCCESS;
}