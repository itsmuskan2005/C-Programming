#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE head, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> next = NULL;
    newn -> data = iNo;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn -> next = *head;
        *head = newn;
    }
}

int SearchLastOcc(PNODE head, int iNo)
{
    int iPos = 1;
    int iRet = -1;

    while(head != NULL)
    {
        if(head -> data == iNo)
        {
            return iPos;
        }

        iPos++;
        head = head -> next;
    }

    return iRet;;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);

    iRet = SearchLastOcc(first, 21);

    if(iRet == -1)
    {
        printf("Elements not found\n");
    }
    else
    {
        printf("Last occurrence of elements is at position : %d\n",iRet);
    }

    return EXIT_SUCCESS;
}