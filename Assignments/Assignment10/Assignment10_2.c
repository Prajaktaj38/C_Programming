/*
// Assignment 10_2: Write a program which accepts Width and Height of rectangle from user and calculate its area.
    Area of rectangle = Width * Height
    Input : 5.3, 9.98   Output : 51.994

////////////////////////////////////////////////////////////////
//
//  Function Name   : RectangleArea
//  Description     : Accepts Width and Height from user and calculate area of rectangle.
//  Input           : float, float
//  Output          : double
//  Author          : Prajakta Jadhav
//  Date            : 04/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

double RectangleArea(float Width, float Height)
{
   double RArea = 0;

   RArea = Width * Height;

   return RArea;
}

int main()
{
    float fWidth = 0.0f;
    float fHeight = 0.0f;
    double iRet = 0;

    printf("Enter Width : ");
    scanf("%f", &fWidth);

    printf("Enter Height : ");
    scanf("%f", &fHeight);

    iRet = RectangleArea(fWidth, fHeight);

    printf("Area of rectangle is : %lf", iRet);
    
    return 0;
}