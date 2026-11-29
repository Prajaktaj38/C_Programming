
/*
// Assignment 7_2: Write a program which accept number from user and print numbers
till that number 

    Input : 5    Output : 1 2 3 4 5

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts number from user and print numbers till that number.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 29/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>
void Display(int ivalue)
{ 
    int iCnt = 0;
    for(iCnt = 0; iCnt < ivalue; iCnt++)
    {
        printf("%d\t", iCnt + 1);
    }

}

int main()
{
    int iValue = 0;
    
    printf("Enter number :\n ");
    scanf("%d", &iValue);

    Display(iValue);
    
    return 0;
}