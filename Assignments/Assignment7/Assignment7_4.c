
/*
// Assignment 7_4: Write a program which accept N number from user and print odd numbers up to N.

    Input : 18    Output : 1        3       5       7       9       11      13      15      17

////////////////////////////////////////////////////////////////
//
//  Function Name   : OddDisplay
//  Description     : Accepts number from user and print  odd numbers till that number.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 29/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

void OddDisplay(int ivalue)
{ 
    int iCnt = 0;

    for(iCnt = 0; iCnt <= ivalue; iCnt++)
    {
        if(iCnt % 2 != 0 )
        {
            printf("%d\t\t ", iCnt);
        }
    }
}

int main()
{
    int iValue = 0;
    
    printf("Enter number :\n ");
    scanf("%d", &iValue);

    OddDisplay(iValue);
    
    return 0;
}