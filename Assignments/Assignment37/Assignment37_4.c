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
// Function Name    : SecMaximum
// Description      : Returns second largest distinct element
// Input            : PNODE
// Output           : int
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

int SecMaximum(PNODE Head)
{
    int iMax = 0;
    int iSecMax = 0;
    BOOL bFound = FALSE;

    if(Head == NULL)
    {
        return -1;
    }

    iMax = Head->Data;

    Head = Head->Next;

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecMax = iMax;
            iMax = Head->Data;

            bFound = TRUE;
        }
        else if(Head->Data < iMax)
        {
            if(bFound == FALSE || Head->Data > iSecMax)
            {
                iSecMax = Head->Data;

                bFound = TRUE;
            }
        }

        Head = Head->Next;
    }

    if(bFound == FALSE)
    {
        return -1;
    }

    return iSecMax;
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

    iRet = SecMaximum(First);

    printf("Second maximum element is : %d\n", iRet);

    return 0;
}