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
// Function Name    : Maximum
// Description      : Returns largest element of linked list
// Input            : PNODE
// Output           : int
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

int Maximum(PNODE Head)
{
    int iMax = 0;

    if(Head == NULL)
    {
        return -1;
    }

    iMax = Head->Data;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iMax = Head->Data;
        }

        Head = Head->Next;
    }

    return iMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Elements of linked list are :\n");
    Display(First);

    if(First == NULL)
    {
        printf("Linked list is empty\n");
    }
    else
    {
        iRet = Maximum(First);

        printf("Largest element is : %d\n", iRet);
    }

    return 0;
}