/*
// Assignment 8_4: Write a program which accepts number from user and print its table. 
    Input : 2   Output : 2  4   6   8   10  12  14  16  18  20
    Input : -5  Output : 5  10  15  20  25  30  35  40  45  50
    Input : 4   Output : 4  8   12  16  20  24  28  32  36  40

////////////////////////////////////////////////////////////////
//
//  Function Name   : Table
//  Description     : Accept the number and print its table.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 03/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

void Table (int iNo)
{
    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
     
    for(iCnt = 1; iCnt <= 10; iCnt++)
    {  
        printf(" %d", iNo * iCnt);
    }   
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);
    Table(iValue);  

    return 0;
}