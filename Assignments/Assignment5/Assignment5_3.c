/*

// Assignment 5_3: Accept the marks of the students from out of 100 and Display the grade according to the following criteria:
    Marks 90-100: Grade A
    Marks 75-89: Grade B
    Marks 60-74: Grade C
    Marks 40-59: Grade D
    Marks less than 40: Fail

    Expected output:
    Input: 85     Output: Grade : B
    Input: 35     Output: Fail
    Input: 105    Output: Invalid Marks

////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayGrade
//  Description     : This function accepts marks and displays the corresponding grade.
//  input           : Float
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 25/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include <stdio.h>
#include <stdlib.h>

void Displaygrade(float fMarks)
{
    if((fMarks >= 90 ) && (fMarks <= 100))
    {
        printf("Grade A");
    }
    else if((fMarks >= 75 ) && (fMarks <= 89))
    {
        printf("Grade B");
    }
    else if((fMarks >= 60 ) && (fMarks <= 74))
    {
        printf("Grade C");
    }
    else if((fMarks >= 40 ) && (fMarks <= 59))
    {
        printf("Grade D");
    }
    else
    {
        printf("Fail");
    }    
    
}

int main()
{
    float fMarks = 0.0;

    printf("Enter marks : \n");
    scanf("%f", &fMarks);
    
    if((fMarks < 0) || (fMarks > 100))
    {
        printf("Invalid marks");
    }
    else
    {
        Displaygrade(fMarks);
    }

    return EXIT_SUCCESS;
}