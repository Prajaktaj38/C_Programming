/*
// Assignment 10_3: Write a program which accepts distance from kilometer and convert it into meter.
( 1 kilometer = 1000 meter )

    Input : 5   Output : 5000
    Input : 12  Output : 12000

////////////////////////////////////////////////////////////////
//
//  Function Name   : KMtoMeter
//  Description     : Accepts a number as distance and convert it into meter.
//  Input           : int
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 04/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

int KMtoMeter(int iNo)
{
   int iMeter = 0;

   iMeter = iNo * 1000;

   return iMeter;
}

int main()
{
    int iDistance = 0;
    int iRet = 0;

    printf("Enter distance in kilometers : ");
    scanf("%d", &iDistance);

    iRet = KMtoMeter(iDistance);

    printf("Distance in meters is : %d", iRet);
    
    return 0;
}