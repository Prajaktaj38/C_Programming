/*
// Assignment 10_4: Write a program which accepts temperature in fahrenheit and convert it into celsius.
     (1 Celsius = (Fahrenheit - 32) * 5/9 ) 

    Input : 10   Output : -12.2222  (10 - 32) * 5/9 = -12.2222
    Input : 34   Output : 1.1111  (34 - 32) * 5/9 = 1.1111

////////////////////////////////////////////////////////////////
//
//  Function Name   : FhtoCs
//  Description     : Accepts a number as temperature in fahrenheit and converts it into celsius.
//  Input           : int
//  Output          : double
//  Author          : Prajakta Jadhav
//  Date            : 05/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

double FhtoCs(float FTemp)
{
    double dTemp = 0.0;
    
    dTemp = (FTemp - 32) * 5/9;

    return dTemp;
}

int main()
{
    float fValue  = 0.0;
    double dRet = 0.0;

    printf("Enter temperature in fahrenheit : ");
    scanf("%f", &fValue);

    dRet = FhtoCs(fValue);

    printf("Temperature in celsius is : %lf", dRet);
    
    return 0;
}