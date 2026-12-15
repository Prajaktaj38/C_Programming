/*
// Assignment 34_1: Write a recursive program which accepts a number from user 
and displays below pattern.
    Input : 
         N:  5 
         
Output : 5  *   4   *   3   *   2   *   1   *

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts Number and display below pattern using recursion.
//  Input           : int
//  Output          : void
//  Author          : Prajakta Jadhav
//  Date            : 15/12/2026
//  Time Complexity : O(N)
//  Space Complexity: O(N)
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

void Display(int iNo)
{
    if(iNo <= 0)
    {
        return;
    }

    printf("%d * ", iNo);

    Display(iNo - 1);
}

int main()
{
    int iValue = 0;

    printf("Enter the number : ");

    if(scanf("%d", &iValue) != 1)
    {
        printf("Invalid input\n");
        return -1;
    }

    Display(iValue);

    printf("\n");

    return 0;
}