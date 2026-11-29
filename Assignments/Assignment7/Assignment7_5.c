
/*
// Assignment 7_5: Write a program which accept N number from user and print first five Multiples of N.

    Input : 18    Output : 1        3       5       7       9       11      13      15      17

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts number from user and print first 5 multiples of that number.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 29/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

void MultipleDisplay(int ivalue)
{ 
    int iCnt = 0;
    int iMvalue = 0;

    for(iCnt = 1; iCnt <= 5; iCnt++)
    {
        iMvalue = ivalue;
        iMvalue = iMvalue * iCnt;
        printf("%d\t", iMvalue);     
    }
}

int main()
{
    int iValue = 0;
    
    printf("Enter number :\n ");
    scanf("%d", &iValue);

    MultipleDisplay(iValue);
    
    return 0;
}