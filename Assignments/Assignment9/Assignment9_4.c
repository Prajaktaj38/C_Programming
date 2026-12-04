/*
// Assignment 9_3: Write a program to find odd number of factorial of given number.

    Input : 5      Output : 15   (5*3*1)
    Input : -5     Output : 15   (5*3*1)
    Input : 10     Output : 945  (9*7*5*3*1)

////////////////////////////////////////////////////////////////
//
//  Function Name   : OddFactorial
//  Description     : Accepts number from user and display odd number of factorial of given number.
//  input           : int
//  output          : int
//  Author          : Prajakta Jadhav
//  Date            : 04/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

int OddFactorial(int iNo)
{
    int iCnt = 0, iFact = 0;
    iFact = 1;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iCnt % 2 != 0)
        {
            iFact = iFact * iCnt;
        }
    }

    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d", &iValue);

    iRet = OddFactorial(iValue);

    printf("Odd factorial of number is : %d", iRet);
    
    return 0;
}