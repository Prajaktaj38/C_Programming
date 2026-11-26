//// Assignment 4_3: Check Greater of two numbers
////////////////////////////////////////////////////////////////
//
//  Function Name   : FindGreater
//  Description     : Accept one number from user and find greater of two numbers.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

void FindGreater(int iNo1, int iNo2)
{
    if(iNo1 > iNo2)
    {
        printf("The greater number is: %d\n", iNo1);
    }
    else if(iNo2 > iNo1)
    {
        printf("The greater number is: %d\n", iNo2);
    }
    else
    {
        printf("Both numbers are equal\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter the first value\n");
    scanf("%d", &iValue1);
    printf("Enter the second value\n");
    scanf("%d", &iValue2);

    CFindGreater(iValue1, iValue2);
    return EXIT_SUCCESS;
}