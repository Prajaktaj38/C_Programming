/*
// Assignment 32_2: Write a program which which display below pattern.
    Input : 
         N:  6 
         
Output : 1  2   3   4   5   6

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts Number and display below pattern.
//  Input           : int
//  Output          : void
//  Author          : Prajakta Jadhav
//  Date            : 15/12/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t", iCnt);
    }
}

int main()
{
    int iValue = 0;
        
    printf("Enter number: ");
    scanf("%d", &iValue);

    Display(iValue);
    return 0;
}