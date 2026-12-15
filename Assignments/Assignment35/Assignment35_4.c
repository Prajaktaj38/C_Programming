
/*
// Assignment 35_4: Write a recursive program which accepts
// a number from the user and returns its smallest digit.
//
// Input  : 87983
// Output : 3
*/
////////////////////////////////////////////////////////////////
//
//  Function Name   : Min
//  Description     : Returns smallest digit using recursion.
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

int Min(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    // Base condition
    if((iNo >= -9) && (iNo <= 9))
    {
        return abs(iNo);
    }

    // Extract last digit
    iDigit = abs(iNo % 10);

    // Early termination
    if(iDigit == 0)
    {
        return 0;
    }

    // Recursive call
    iMin = Min(iNo / 10);

    // Compare current digit with smallest remaining digit
    if(iDigit < iMin)
    {
        return iDigit;
    }

    return iMin;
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

    iRet = Min(iValue);

    printf("Smallest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}
