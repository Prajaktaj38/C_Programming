
/*
// Assignment 8_1: Write a program which accept N number from user and if number is less than 50 then print small
if it is greter than 50 and greater than 50 and less than 100 then print medium and if it is greater than 100 then print large.

    Input : 75    Output : Medium

////////////////////////////////////////////////////////////////
//
//  Function Name   : Number
//  Description     : Accepts number from user and classify it acoording to given condition.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 29/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

void Number(int iNo)
{ 
  if(iNo < 50)
  {
    printf("Small\n");
  }
  else if(iNo > 50 && iNo < 100)
  {
    printf("Medium\n");
  }
  else if(iNo > 100)
  {
    printf("Large\n");
  }
}

int main()
{
    int iValue = 0;
    
    printf("Enter number :\n ");
    scanf("%d", &iValue);

    Number(iValue);
    
    return 0;
}