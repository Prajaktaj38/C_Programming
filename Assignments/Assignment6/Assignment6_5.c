/*
    Calculate Employee Bonus
// Assignment 6_4: Accept three integer values representing lengths of the sides of a triangle.
Determine whether thay can form a valid triangle or not.
All sides must be possitive and  the sum of any two sides must be greater than the third side.

    Expected output:
    Input: 3    4   5    Output: Valid Triangle
    Input: 1    2   3    Output: Invalid Triangle
    Input: 0    5   5    Output: Invalid Triangle
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckTriangleValidity
//  Description     : This function accepts three integer values  representing lengths of the sides of a triangle
    and Determine whether thay can form a valid triangle or not.
//  input           : int, int, int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 25/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CheckTriangleValidity (int iSide1, int iSide2, int iSide3)
{
    if(iSide1 <=0 || iSide2 <=0 || iSide3 <=0)
    {
        printf("Invalid Triangle");
    }
    else if((iSide1 + iSide2 > iSide3) && (iSide2 + iSide3 > iSide1) && (iSide1 + iSide3 > iSide2))
    {
        printf("Valid Triangle");
    }
    else
    {
        printf("Invalid Triangle");
    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0;

    printf("Enter first value : /n");
    scanf("%d", &iValue1);

     printf("Enter Second value : /n");
    scanf("%d", &iValue2);

     printf("Enter Third value : /n");
    scanf("%d", &iValue3);

    CheckTriangleValidity(iValue1, iValue2, iValue3);
    return EXIT_SUCCESS;
}