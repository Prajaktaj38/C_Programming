/*
    Identify charactor type
// Assignment 5_5: Accept a single character and determine wether it is an uppercase alphabate, lowercase alphabate,
    Digit or special character. Use character coparisions without using libeary character-classification function.

    Expected output:
    Input: A    Output: Uppercase
    Input: m    Output: Lowercase
    Input: @    Output: Special charactor
    Input: 7    Output: Digit
////////////////////////////////////////////////////////////////
//
//  Function Name   : CheckCharacterType
//  Description     : This function accepts character input and check its type.
//  input           : char
//  output          : void
//  Author          : Prajakta Jadhav
//  Date            : 25/11/2026
//
////////////////////////////////////////////////////////////////
*/

#include<stdio.h>
#include<stdlib.h>

void CheckCharacterType(char ch)
{
    if((ch > 'A') && (ch < 'Z'))
    {
        printf("Uppercase\n");
    }
    else if((ch > 'a') && (ch < 'z'))
    {
        printf("Lowercase\n");
    }
    else if((ch > '0') && (ch < '9'))
    {
        printf("Digit\n");
    }
    else
    {
        printf("Special character\n");
    }
}

int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    
    CheckCharacterType(ch);
    return EXIT_SUCCESS;
}