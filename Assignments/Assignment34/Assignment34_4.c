
/*
// Assignment 34_4: Write a recursive program which accepts
// a number from the user and returns its factorial.
//
// Input  : 5
// Output : 120
*/

////////////////////////////////////////////////////////////////
//
//  Function Name   : Fact
//  Description     : Returns factorial of a number using recursion.
//  Input           : int
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 15/12/2026
//  Time Complexity : O(N)
//  Space Complexity: O(N)
//
////////////////////////////////////////////////////////////////


#include<stdio.h>
#include<stdlib.h>

int Fact(int iNo)
{
    if((iNo == 0) || (iNo == 1))
    {
        return 1;
    }

    return iNo * Fact(iNo - 1);
}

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

    if(iValue < 0)
    {
        printf("Invalid input\n");
        return EXIT_FAILURE;
    }

    if(iValue > 12)
    {
        printf("Integer overflow\n");
        return EXIT_FAILURE;
    }

    iRet = Fact(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}
