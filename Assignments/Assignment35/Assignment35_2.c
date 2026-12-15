
/*
// Assignment 35_2: Write a recursive program which accepts
// a number from the user and returns its largest digit.
//
// Input  : 87983
// Output : 9
*/
////////////////////////////////////////////////////////////////
//
//  Function Name   : Max
//  Description     : Returns largest digit using recursion.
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

int Max(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    // Base condition
    if(iNo == 0)
    {
        return 0;
    }

    // Extract last digit
    iDigit = abs(iNo % 10);

    // Recursive call
    iMax = Max(iNo / 10);

    // Compare current digit with remaining largest digit
    if(iDigit > iMax)
    {
        return iDigit;
    }

    return iMax;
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

    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}
