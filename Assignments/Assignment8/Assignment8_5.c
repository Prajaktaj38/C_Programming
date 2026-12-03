/*
// Assignment 8_5: Write a program which accepts number from user and print its table in reverse order. 
    Input : 2   Output : 20 18  16  14  12  10  8   6   4   2
    Input : -5  Output : 50 45  40  35  30  25  20  15  10  5
    Input : 4   Output : 40  36  32  28  24  20  16  12  8   4

////////////////////////////////////////////////////////////////
//
//  Function Name   : TableRev
//  Description     : Accept the number and print its table in reverse order.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 03/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

void TableRev (int iNo)
{
    int iCnt = 0;
    int iTable = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
     
     for(iCnt = 10; iCnt >= 1; iCnt--)
    {
        printf("%d\t", iNo * iCnt);
    } 
}

int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);
    TableRev(iValue);  

    return 0;
}