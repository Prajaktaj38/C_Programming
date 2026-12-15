
/*
// Assignment 34_5: Write a recursive program which accepts
// a number from the user and returns its product of digits.
//
// Input  : 523
// Output : 30
*/

////////////////////////////////////////////////////////////////
//
//  Function Name   : Mult
//  Description     : Returns product of digits using recursion.
//  Input           : int
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 15/12/2026
//  Time Complexity : O(log N)
//  Space Complexity: O(log N)
//
////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    // Base condition
    if((iNo >= -9) && (iNo <= 9))
    {
        return abs(iNo);
    }

    // Recursive call
    return abs(iNo % 10) * Mult(iNo / 10);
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

    iRet = Mult(iValue);

    printf("Product of digits is : %d\n", iRet);

    return EXIT_SUCCESS;
}
