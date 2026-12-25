#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d|->", Head->Data);
        Head = Head->Next;
    }

    printf("NULL\n");
}

////////////////////////////////////////////////////////////
//
// Function Name    : ChkPalindrome
// Description      : Checks whether number is palindrome
// Input            : int
// Output           : BOOL
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(D)
// Space Complexity : O(1)
//
////////////////////////////////////////////////////////////

BOOL ChkPalindrome(int iNo)
{
    int iDigit = 0;
    long long int iRev = 0;
    int iTemp = iNo;

    if(iNo < 0)
    {
        return FALSE;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        iRev = (iRev * 10) + iDigit;

        iNo = iNo / 10;
    }

    if(iTemp == iRev)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

////////////////////////////////////////////////////////////
//
// Function Name    : DisplayPallindrome
// Description      : Displays all palindrome elements
// Input            : PNODE
// Output           : void
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N * D)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

void DisplayPallindrome(PNODE Head)
{
    while(Head != NULL)
    {
        if(ChkPalindrome(Head->Data) == TRUE)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Elements of linked list are :\n");
    Display(First);

    printf("Palindrome elements are :\n");
    DisplayPallindrome(First);

    return 0;
}