/*
// Assignment 29_1: Write a program which accepts N numbers from user and frequency of even numbers.

    Input : 
         N:  6 
         Elements: 85   66  3   80  93  88
    Output : 3

////////////////////////////////////////////////////////////////
//
//  Function Name   : CountEven
//  Description     : Accepts elements and display all Frequency of even numbers.
//  Input           : int arr[], int
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 11/12/2026
//  Time Complexity : O(N)
//  Auxiliary Space : O(1)
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int Arr[], int iSize)
{
    int iCnt = 0;
    int iFrequency = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if((Arr[iCnt]) % 2 == 0)
        {
           iFrequency++;
        }
    }

    return iFrequency;
}

////////////////////////////////////////////////////////////////
//
//  Entry point function
//
////////////////////////////////////////////////////////////////

int main()
{
    int iLength = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");

    if(scanf("%d", &iLength) != 1 || iLength <= 0)
    {
        printf("Invalid Size\n");
        return EXIT_FAILURE;
    }

    p = (int *)malloc(iLength * sizeof(int));
    
    if(p == NULL)
    {
        printf("Unable to allocate the memory");
        return -1;
    }

    printf("Enter %d elements : \n", iLength);
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(scanf("%d", &p[iCnt]) != 1)
        {
            printf("Invalid Input\n");
            free(p);
            return EXIT_FAILURE;
        }
    }

    iRet =  CountEven( p, iLength);

    printf("Frequency of even numbers is : %d", iRet);

    free(p);
    p = NULL; // Set pointer to NULL after freeing memory
    return 0;
}