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

BOOL CheckPerfect(int no)
{
    int iSum = 0;
    int iCnt = 0;

    for(iCnt = 1; iCnt <= no / 2; iCnt++)
    {
        if(no % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
    }

    if(iSum == no)
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;

    while(Head != NULL)
    {
        if(CheckPerfect(Head->Data) == TRUE)
        {
            printf("%d\t", Head->Data);
            iCnt++;
        }

        Head = Head->Next;
    }

    return iCnt;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Perfect numbers from linked list are:\n");

    iRet = DisplayPerfect(First);

    printf("\nNumber of perfect elements are: %d\n", iRet);

    return 0;
}