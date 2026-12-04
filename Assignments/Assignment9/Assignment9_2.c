/*
// Assignment 9_2: Accept ammount in US $ and return its correponding value in Indian currency.
    Consider 1$ as 70 Rupees

    Input : 10      Output : 700
    Input : 3       Output : 270
    Input : 1200    Output : 8400

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts number from user and display below pattern.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 03/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

int DollarToINR(int iNO)
{
    int INR = 0;
    INR = iNO * 70;
    return INR;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number of USD : ");
    scanf("%d", &iValue);

    iRet = DollarToINR(iValue);

    printf("Value in INR = %d", iRet);

    return 0;
}