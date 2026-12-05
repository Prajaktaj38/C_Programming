/*
// Assignment 10_5: Write a program which accepts Area in square feet and convert it into square meter.
     (1 square feet = 0.09229 Square meter) 

    Input : 5    Output : 0.464515
    Input : 7    Output : 650321

////////////////////////////////////////////////////////////////
//
//  Function Name   : SquareMeter
//  Description     : Accepts a number as area in square feet and convert it into square meter.
//  Input           : int
//  Output          : double
//  Author          : Prajakta Jadhav
//  Date            : 05/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

double SquareMeter(int iValue)
{
   double dMeter = 0.0;
   dMeter = iValue * 0.09229;
    return dMeter;
}

int main()
{
    int iValue  = 0;
    double dRet = 0.0;

    printf("Enter Area in Square feet : ");
    scanf("%d", &iValue);

    dRet = SquareMeter(iValue);

    printf("Area in square meter is : %lf", dRet);
    
    return 0;
}