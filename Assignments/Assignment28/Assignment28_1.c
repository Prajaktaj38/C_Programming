/*
// Assignment 30_1: Write a program which accepts N numbers from user and returns summation of even elements and odd elements.

    Input : 
         N:  6 
         Elements: 85 66  3   80  93  88
    Output : 53 (243-181)
////////////////////////////////////////////////////////////////
//
//  Function Name   : Difference
//  Description     : Accepts elements and returns summation of even elements and odd elements.
//  Input           : int arr[], int
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 8/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>

int Difference(int Arr[], int iSize)
{
    int iCnt = 0, iEven = 0, iOdd = 0;

    if(Arr == NULL || iSize <= 0)
    {
       return -1;
    }
    else 
    {
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
            {
                iEven = iEven + Arr[iCnt];
            }
            else
            {
                iOdd = iOdd + Arr[iCnt];
            }           
        }   
    }
    return iEven - iOdd;
}

int main()
{
    int iSize = 0, iRet = 0, iValue = 0, iCnt = 0;
    int *p = NULL;
    int bRet = false;
    
    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize *sizeof(int));

    printf("Enter %d elements\n ", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d\n", iCnt+1);
        scanf("%d", &p[iCnt]);
    }    

    printf("Enter the number to search : ");
    scanf("%d", &iValue);

    if(p == NULL)
    {
        printf("Unable to allocate the memory");
    }  

    iRet = Difference(p, iSize);

    printf("Difference is : %d", iRet);
  
    free(p);
    return 0;
}