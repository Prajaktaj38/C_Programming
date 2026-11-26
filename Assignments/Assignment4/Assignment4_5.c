
/*
// Assignment 4_4: Accept the number from user and check weather it is divisible by 5 without leaving any reminder
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckDivisibility
//  Description     : Accept one number from user and check divisibility with 5.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////
*/


#include<stdio.h>
#include<stdlib.h>

void CheckDivisibility(int iNo1)
{
    if(iNo1 % 5 == 0 )
    {
        printf("%d is divisible by 5", iNo1);
    }
    else
    {
        printf("%d is not divisible by 5", iNo1);   
    }    
    
}

int main()
{
    int iValue = 0;

    printf("Enter number\n");
    scanf("%d", &iValue);

    CheckDivisibility(iValue);

    return EXIT_SUCCESS;
}