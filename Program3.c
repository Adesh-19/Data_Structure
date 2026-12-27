#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node 
{
    int data;
    struct node *next;
} NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        PNODE temp = NULL;

        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
}

void DeleteFirst(PPNODE first)
{
    if(*first == NULL)
    {
        return;
    }
    else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        PNODE temp = NULL;

        temp = *first;

        *first = (*first) -> next;

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    
    if(*first == NULL)
    {
        return;
    }
    else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while(temp -> next -> next == NULL)
        {
            temp = temp -> next;
        }

        free(temp -> next);
        temp -> next = NULL;   
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | -> ",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCnt = 0;

    while(first != NULL)
    {
        iCnt++;
        first = first -> next;
    }

    return iCnt;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE first, int iPos)
{

}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,21);
    Display(head);
    iRet = Count(head);
    printf("The total number of elements are : %d\n",iRet);

    InsertFirst(&head,11);
    Display(head);
    iRet = Count(head);
    printf("The total number of elements are : %d\n",iRet);

    InsertLast(&head,51);
    Display(head);
    iRet = Count(head);
    printf("The total number of elements are : %d\n",iRet);

    /*DeleteFirst(&head);
    Display(head);
    iRet = Count(head);
    printf("The total number of elements are : %d\n",iRet);
    */
    DeleteLast(&head);
    Display(head);
    iRet = Count(head);
    printf("The total number of elements are : %d\n",iRet);

    return EXIT_SUCCESS;
}