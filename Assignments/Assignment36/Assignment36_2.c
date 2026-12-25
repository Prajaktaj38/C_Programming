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
// Function Name    : SearchLastOcc
// Description      : Search last occurrence of element
// Input            : PNODE, int
// Output           : int
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iLast = -1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iLast = iPos;
        }

        iPos++;
        Head = Head->Next;
    }

    return iLast;
}

int main()
{
    PNODE First = NULL;
    int iValue = 0;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    printf("Elements of linked list are :\n");
    Display(First);

    printf("Enter element to search : ");
    scanf("%d", &iValue);

    iRet = SearchLastOcc(First, iValue);

    if(iRet == -1)
    {
        printf("Element not found\n");
    }
    else
    {
        printf("Last occurrence is : %d\n", iRet);
    }

    return 0;
}