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
// Function Name    : ProductDigit
// Description      : Returns product of non-zero digits
// Input            : int
// Output           : int
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(D)
// Space Complexity : O(1)
//
////////////////////////////////////////////////////////////

int ProductDigit(int iNo)
{
    int iDigit = 0;
    int iProduct = 1;

    if(iNo == 0)
    {
        return 0;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < 0)
        {
            iDigit = -iDigit;
        }

        if(iDigit != 0)
        {
            iProduct = iProduct * iDigit;
        }

        iNo = iNo / 10;
    }

    return iProduct;
}

////////////////////////////////////////////////////////////
//
// Function Name    : DisplayProduct
// Description      : Displays product of digits of each node
// Input            : PNODE
// Output           : void
// Author           : Prajakta Jadhav
// Date             : 25/12/2026
// Time Complexity  : O(N * D)
// Space Complexity : O(1) Auxiliary
//
////////////////////////////////////////////////////////////

void DisplayProduct(PNODE Head)
{
    int iRet = 0;

    while(Head != NULL)
    {
        iRet = ProductDigit(Head->Data);

        printf("%d\t", iRet);

        Head = Head->Next;
    }

    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Elements of linked list are :\n");
    Display(First);

    printf("Product of digits of each element :\n");
    DisplayProduct(First);

    return 0;
}