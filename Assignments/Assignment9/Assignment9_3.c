/*
// Assignment 9_3: Write a program to find even number of factorial of given number.

    Input : 5      Output : 8   (4*2)
    Input : -5     Output : 8   (4*2)
    Input : 10     Output : 3840 (10*8*6*4*2)

////////////////////////////////////////////////////////////////
//
//  Function Name   : EvenFactorial
//  Description     : Accepts number from user and display even number of factorial of given number.
//  input           : int
//  output          : int
//  Author          : Prajakta Jadhav
//  Date            : 04/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

int EvenFactorial(int iNo)
{
    int iCnt = 0, iFact = 0;
    iFact = 1;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iCnt % 2 == 0)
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

    iRet = EvenFactorial(iValue);

    printf("Even factorial of number is : %d", iRet);
    
    return 0;
}