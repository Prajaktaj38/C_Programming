/*
// Assignment 8_3: Write a program to find factorial of given number.
    Input : 5   Output : 120
    Input : -5  Output : 120
    Input : 4   Output : 24

////////////////////////////////////////////////////////////////
//
//  Function Name   : FindFactorial
//  Description     : Finds the factorial of a given number.
//  input           : int
//  output          : int
//  Author          : Prajakta Jadhav
//  Date            : 03/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

int FindFactorial(int iNo)
{
    int iCnt = 0;
    int iFact = 0;
    iFact = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {  
        iFact = iFact + (iFact * iCnt);
    }

    return iFact;
   
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = FindFactorial(iValue);

    printf(" Factorial of %d is :  %d", iValue , iRet);

    return 0;
}