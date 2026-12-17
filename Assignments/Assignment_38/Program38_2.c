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

BOOL CheckPalindrome(int no)
{
    int iTemp = 0;
    int iDigit = 0;
    int iRev = 0;

    iTemp = no;

    while(iTemp != 0)
    {
        iDigit = iTemp % 10;
        iRev = (iRev * 10) + iDigit;
        iTemp = iTemp / 10;
    }

    if(iRev == no)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

void DisplayPallindrome(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPalindrome(Head->Data) == TRUE)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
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

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Original Linked List:\n");
    Display(First);

    printf("Palindrome elements are:\n");

    DisplayPallindrome(First);

    printf("\n");

    return 0;
}