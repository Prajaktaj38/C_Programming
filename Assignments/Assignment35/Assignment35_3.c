
/*
// Assignment 35_3: Write a recursive program which accepts
// a string from the user and counts lowercase characters.
//
// Input  : HElloWOrlD
// Output : 5
*/
////////////////////////////////////////////////////////////////
//
//  Function Name   : Small
//  Description     : Counts lowercase characters using recursion.
//  Input           : char *
//  Output          : int
//  Author          : Prajakta Jadhav
//  Date            : 15/12/2026
//  Time Complexity : O(N)
//  Space Complexity: O(N)
//
////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    // Base condition
    if(*str == '\0')
    {
        return 0;
    }

    // Check for lowercase character
    if((*str >= 'a') && (*str <= 'z'))
    {
        return 1 + Small(str + 1);
    }

    return Small(str + 1);
}

////////////////////////////////////////////////////////////////
//
//  Entry point function
//
////////////////////////////////////////////////////////////////

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter the string : ");

    if(fgets(Arr, sizeof(Arr), stdin) == NULL)
    {
        printf("Invalid input\n");
        return EXIT_FAILURE;
    }

    iRet = Small(Arr);

    printf("Number of small characters are : %d\n", iRet);

    return EXIT_SUCCESS;
}
