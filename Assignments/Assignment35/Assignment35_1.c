
/*
// Assignment 35_1: Write a recursive program which accepts
// a string from the user and counts white spaces.
//
// Input  : HE llo WOr lD
// Output : 3
*/

////////////////////////////////////////////////////////////////
//
//  Function Name   : WhiteSpace
//  Description     : Counts white spaces using recursion.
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

int WhiteSpace(char *str)
{
    // Base condition
    if(*str == '\0')
    {
        return 0;
    }

    // Recursive call
    if(*str == ' ')
    {
        return 1 + WhiteSpace(str + 1);
    }

    return WhiteSpace(str + 1);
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

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are : %d\n", iRet);

    return EXIT_SUCCESS;
}
