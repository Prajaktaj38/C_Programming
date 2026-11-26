
/*
// Assignment 4_4: Check voting Eligibility of person
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckVotingEligibility
//  Description     : Accept one number from user and check eligibility pf person.
//  input           : int
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 2/11/2026
//
////////////////////////////////////////////////////////////////
*/


#include<stdio.h>
#include<stdlib.h>

void CheckVotingEligibility(int iNo1)
{
    if(iNo1 > 0)
    {   
        if(iNo1 >= 18)
        {
            printf("The person is eligible for voting\n");
        }
        else
        {
            printf("The person is not eligible for voting\n");
        }
    }
    else
    {
        printf("Invalid input");
    }
    
}

int main()
{
    int iAge = 0;

    printf("Enter Age\n");
    scanf("%d", &iAge);

    CheckVotingEligibility(iAge);

    return EXIT_SUCCESS;
}