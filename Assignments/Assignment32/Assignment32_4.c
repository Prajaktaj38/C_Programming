/*
// Assignment 32_4: Write a program which which display below pattern.
    Input : 
         N:  6 
         
Output : A  B   C   D   E   F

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
    char iCnt = 0;
    char ch = 'A';

    for(iCnt = 1; iCnt <=iNo ; iCnt++)
    {
        printf("%c\t", ch);
        ch++;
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