#include<stdio.h>
#include<stdlib.h>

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
// Function Name    : LargestDigit
// Description      : Returns largest digit of a number
// Input            : int
// Output           : int
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(D)
// Space Complexity : O(1)
//
////////////////////////////////////////////////////////////

int LargestDigit(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < 0)
        {
            iDigit = -iDigit;
        }

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMax;
}

////////////////////////////////////////////////////////////
//
// Function Name    : DisplayLarge
// Description      : Displays largest digit of each node
// Input            : PNODE
// Output           : void
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N * D)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

void DisplayLarge(PNODE Head)
{
    int iRet = 0;

    while(Head != NULL)
    {
        iRet = LargestDigit(Head->Data);

        printf("%d\t", iRet);

        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Elements of linked list are :\n");
    Display(First);

    printf("Largest digit of each element :\n");
    DisplayLarge(First);

    return 0;
}