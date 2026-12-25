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
// Function Name    : ChkPerfect
// Description      : Checks whether number is perfect
// Input            : int
// Output           : BOOL
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(M)
// Space Complexity : O(1)
//
////////////////////////////////////////////////////////////

BOOL ChkPerfect(int iNo)
{
    int iCnt = 0;
    int iSum = 0;

    if(iNo <= 1)
    {
        return FALSE;
    }

    for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == iNo)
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
// Function Name    : DisplayPerfect
// Description      : Displays all perfect numbers
// Input            : PNODE
// Output           : void
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N * M)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

void DisplayPerfect(PNODE Head)
{
    while(Head != NULL)
    {
        if(ChkPerfect(Head->Data) == TRUE)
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
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Elements of linked list are :\n");
    Display(First);

    printf("Perfect numbers are :\n");
    DisplayPerfect(First);

    return 0;
}