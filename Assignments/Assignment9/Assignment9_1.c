/*
// Assignment 9_1: Write a program which accepts number from user and display below pattern.
    Input : 5   Output : *  *   *   *   *   #   #   #   #   #
    Input : -5  Output : *  *   *   *   *   #   #   #   #   #
    Input : 4   Output : *  *   *   *   #   #   #   #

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

void Display( int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        printf("*\t");
    }
   for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        printf("#\t");
    }

}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    Display(iValue);
    return 0;
}

