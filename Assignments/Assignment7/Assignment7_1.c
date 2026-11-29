
/*
// Assignment 7_1: Write a program which accept number from user and print that number 
    of $ and * on screen.
    Input : 5    Output : $ * $ * $ * $ * $ *
    Input : 3    Output : $ * $ * $ *
    Input : -3   Output : $ * $ * $ * 
////////////////////////////////////////////////////////////////
//
//  Function Name   : Pattern
//  Description     : Accepts number from user and print that number of $ and * on screen.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 27/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>
void Pattern(int ivalue)
{ 
    int iCnt = 0;
    for(iCnt = 0; iCnt < ivalue; iCnt++)
    {
        printf("$   *    ");
    }

}

int main()
{
    int iValue = 0;
    
    printf("Enter number of $ and * to print: ");
    scanf("%d", &iValue);

    Pattern(iValue);
    
    return 0;
}