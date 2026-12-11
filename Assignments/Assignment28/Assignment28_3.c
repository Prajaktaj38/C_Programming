/*
// Assignment 28_3: Write a program which accepts N numbers from user and display all such elements which are even and divisible by 5.

    Input : 
         N:  6 
         Elements: 85 66  3   80  93  88
    Output : 80

////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Description     : Accepts elements and display all such elements which are even and divisible by 5.
//  Input           : int arr[], int
//  Output          : void
//  Author          : Prajakta Jadhav
//  Date            : 8/11/2026
//  Time Complexity : O(N)
//  Auxiliary Space : O(1)
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iSize)
{
    int iCnt = 0;

    printf(" Even Elements divisible by 5 are : ");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if((Arr[iCnt]) % 5 == 0 && (Arr[iCnt]) % 2 == 0)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }

    printf("\n");
}

////////////////////////////////////////////////////////////////
//
//  Entry point function
//
////////////////////////////////////////////////////////////////

int main()
{
    int iLength = 0, iCnt = 0;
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

    Display( p, iLength);

    free(p);
    p = NULL; // Set pointer to NULL after freeing memory
    return 0;
}