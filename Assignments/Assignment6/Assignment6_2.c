
/*
// Assignment 5_2 : Check the addmission eligibility
    A student is eligible for admission if the student's marks are at least 60 and age is atlist 17 years.
    Accept both values and determine eligibility. Negative age or marks, outside 0-100 must be treated as invalid input.

Expected output:
   Input : 17   18  ->  Eligible for addmission
   Input : 55   19  ->  Not Eligible for addmission
   Input : 80   16  ->  Not Eligible for addmission
   
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckAddmission
//  Description     : Calculate the eligibility for addimission
//  input           : float, int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 3/11/2026
//
////////////////////////////////////////////////////////////////
*/


#include<stdio.h>
#include<stdlib.h>

void CheckAddmission(float fMarks, int iAge)
{
   if((fMarks < 0) && (iAge < 0))
   {
        printf("Invalid Marks and Age\n");
   }
   else if((iAge >= 17) && (fMarks >= 60 ))
   {
        printf("Eligible for addimission\n");
   }
   else
   {
     printf(" Not eligible for addimission\n");
   }    
}

int main()
{
    float fmarks = 0.0f;
    int iAge = 0;

    printf("Enter Marks and age\n");
    scanf("%f %d", &fmarks, &iAge);

    CheckAddmission(fmarks, iAge);

    return EXIT_SUCCESS;
}