/*
// Assignment 5_2: Accept a year and determine whether it is a leap year according to Gregorian calender rules.
    A year is a leap year if it is divisiable by 400, or divisiable by 4 but not by 100. consider years
    less than or equal to zero is invalid

    Expected output:
    Input: 2004     Output: Leap year
    Input: 1900     Output: not a leap year
    Input: 2000     Output: Leap year

////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckLeapYear
//  Description     : This function accepts a year and checks it is a Leap year or not. 
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 25/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>
#include <stdlib.h>

void CheckLeapYear(int iYear)
{
    if((iYear == 0 ) && (iYear < 0))
    {
        printf("Invalid input");
    }
    else
    {   
        if(((iYear % 4 == 0) && (iYear % 100 != 0)) || (iYear % 400 == 0))
        {
            printf("%d is a Leap year", iYear);
        }
        else
        {
            printf("%d is a not a Leap year", iYear);
        }
    }    
}

int main()
{
    int iYear = 0;

    printf("Enter year : \n");
    scanf("%d", &iYear);

    CheckLeapYear(iYear);

    return EXIT_SUCCESS;
}



