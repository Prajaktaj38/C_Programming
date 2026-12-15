
/*
// Assignment 34_3: Write a recursive program which accepts
// a string from the user and counts the number of characters.
//
// Input  : Hello
// Output : 5
*/

////////////////////////////////////////////////////////////////
//
//  Function Name   : Strlen
//  Description     : Counts characters in a string using recursion.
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

int Strlen(char *str)
{
    // Base condition
    if(*str == '\0')
    {
        return 0;
    }

    // Recursive call
    return 1 + Strlen(str + 1);
}

////////////////////////////////////////////////////////////////
//
//  Entry point function
//
////////////////////////////////////////////////////////////////

int main()
{
    char Arr[20] = {'\0'};
    int iRet = 0;

    printf("Enter the string : ");

    if(scanf("%19s", Arr) != 1)
    {
        printf("Invalid input\n");
        return EXIT_FAILURE;
    }

    iRet = Strlen(Arr);

    printf("Number of characters are : %d\n", iRet);

    return EXIT_SUCCESS;
}
