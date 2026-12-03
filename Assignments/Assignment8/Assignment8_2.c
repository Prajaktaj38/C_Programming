
/*
// Assignment 8_2: Accept single digit number from user and print it into word. (0 to 9)
    Input : 9    Output : Nine
    Input : -3   Output : Three
    Input : 12   Output : Invalid Number

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts single digit number from user and prints it into word.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 03/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>

void Display(int iNo)
{
  if(iNo == 0)
  {
    printf("Zero\n");
  }
  else if(iNo == 1 || iNo == -1)
  {
    printf("One\n");
  }
  else if(iNo == 2 || iNo == -2)
  {
    printf("Two\n");
  }
  else if(iNo == 3 || iNo == -3)
  {
    printf("Three\n");
  }
  else if(iNo == 4 || iNo == -4)
  {
    printf("Four\n");
  }
  else if(iNo == 5 || iNo == -5)
  {
    printf("Five\n");
  }
  else if(iNo == 6 || iNo == -6)
  {
    printf("Six\n");
  }
  else if(iNo == 7 || iNo == -7)
  {
    printf("Seven\n");
  }
  else if(iNo == 8 || iNo == -8)
  {
    printf("Eight\n");
  }
  else if(iNo == 9 || iNo == -9)
  {
    printf("Nine\n");
  }
  else
  {
    printf("Invalid Number\n");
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