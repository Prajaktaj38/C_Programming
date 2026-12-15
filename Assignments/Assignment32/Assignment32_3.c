/*
// Assignment 32_3: Write a program which which display below pattern.
    Input : 
         N:  5 
         
Output : 5  4   3   2   1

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

    for(iCnt = iNo; iCnt >=1; iCnt--)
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