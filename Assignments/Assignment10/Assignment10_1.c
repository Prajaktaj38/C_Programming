/*
// Assignment 10_1: Write a program which accepts radious of circle from user and calculate its area. 
    Calculate value of PI as 3.14 (Area of PI * Radius * Radius )
    Input : 5.3    Output : 88.2026
    Input : 10.4   Output : 339.6224

////////////////////////////////////////////////////////////////
//
//  Function Name   : CircleArea
//  Description     : Accepts number from user as redius and calculate area of circle. 
/   input           : int
//  output          : double
//  Author          : Prajakta Jadhav
//  Date            : 04/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

double CircleArea(float Radius)
{
   const float PI = 3.14;
   double CArea = 0;

   CArea = PI * Radius * Radius;

   return CArea;
}

int main()
{
    float fValue = 0.0f;
    double iRet = 0;

    printf("Enter Number : ");
    scanf("%f", &fValue);

    iRet = CircleArea(fValue);

    printf("Area of circle is : %lf", iRet);
    
    return 0;
}