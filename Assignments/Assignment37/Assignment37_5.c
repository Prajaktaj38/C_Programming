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
// Function Name    : AdditionDigit
// Description      : Returns addition of digits of a number
// Input            : int
// Output           : int
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(D)
// Space Complexity : O(1)
//
////////////////////////////////////////////////////////////

int AdditionDigit(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < 0)
        {
            iDigit = -iDigit;
        }

        iSum = iSum + iDigit;

        iNo = iNo / 10;
    }

    return iSum;
}

////////////////////////////////////////////////////////////
//
// Function Name    : SumDigit
// Description      : Displays addition of digits of each node
// Input            : PNODE
// Output           : void
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N * D)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

void SumDigit(PNODE Head)
{
    int iRet = 0;

    while(Head != NULL)
    {
        iRet = AdditionDigit(Head->Data);

        printf("%d\t", iRet);

        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Elements of linked list are :\n");
    Display(First);

    printf("Addition of digits of each element :\n");
    SumDigit(First);

    return 0;
}
