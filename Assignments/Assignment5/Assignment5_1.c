
/*
// Assignment 5_1: Accept three integers from user and determine greatest among them. The program must also 
    worked fine when two or three numbers are equal.

    Expected output:
    Input: 10, 50, 30     Output: 50 is greatest
    Input: 40, 40, 20     Output: 40 is greatest
    Input: 15, 15, 15     Output: 15 is greatest

////////////////////////////////////////////////////////////////
//
//  Function Name   : FindGreatest
//  Description     : This function accepts three integers from user and determine greatest among them. 
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 23/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void FindGreatest(int iFirst, int iSecond, int iThird)
{
    if((iFirst >= iSecond) && (iFirst >= iThird))
    {
        printf("%d is greatest", iFirst);
    }

    else if((iSecond >= iFirst) && (iSecond >= iThird))
    {
        printf("%d is greatest", iSecond);
    }

    else if((iThird >= iFirst) && (iThird >= iSecond))
    {
        printf("%d is greatest", iThird);
    }
    else
    {
        printf("Invalid input");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0, iValue3 = 0;

    printf("Enter three numbers: \n");
    scanf("%d   %d  %d", &iValue1,  &iValue2, &iValue3);

    FindGreatest(iValue1, iValue2, iValue3);
    return EXIT_SUCCESS;
}