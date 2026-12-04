/*
// Assignment 9_3: Write a program which returns difference between even factorial and odd factorial of given number.
    Input : 5      Output : -7   (8-15)
    Input : -5     Output : -7   (8-15)
    Input : 2895   Output : 2885 (3840-945)

////////////////////////////////////////////////////////////////
//
//  Function Name   : FactorialDiff
//  Description     : Accepts number from user and display odd number of factorial of given number.
//  input           : int
//  output          : int
//  Author          : Prajakta Jadhav
//  Date            : 04/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

int FactorialDiff(int iNo)
{
    int iEvenFact = 0, iOddFact = 0, iDiff = 0;
    iEvenFact = 1;
    iOddFact = 1;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    for(int iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iCnt % 2 == 0)
        {
            iEvenFact = iEvenFact * iCnt;
        }
        else
        {
            iOddFact = iOddFact * iCnt;
        }
    }
        iDiff = iEvenFact - iOddFact;
        return iDiff;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d", &iValue);

    iRet = FactorialDiff(iValue);

    printf("Difference between even factorial and odd factorial of number is : %d", iRet);
    
    return 0;
}