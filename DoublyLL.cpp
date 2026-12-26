#include<iostream>
using namespace std;

struct dnode
{
    int data;
    struct dnode *next;
    struct dnode *prev;
};

class DoublyLL
{
    public:
        struct dnode *first;
        int iCount = 0;

        DoublyLL()
        {
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            struct dnode *newn = NULL;

            newn = new dnode;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }

            iCount++;
        }

        void InsertLast(int iNo)
        {
            struct dnode *newn = NULL;
            struct dnode *temp = NULL;

            newn = new dnode;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                temp = first;

                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }

                temp -> next = newn;
                newn -> prev = temp;
            }

            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            struct dnode *newn = NULL;
            struct dnode *temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                printf("Invalid Position\n");
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else 
            {   
                newn = new dnode;
                temp = first;

                newn -> data = iNo;
                newn -> next = NULL;
                newn -> prev = NULL;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                newn -> prev = temp;
                temp -> next = newn;
                temp -> next -> prev = newn;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            struct dnode *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }
            else 
            {
                temp = first;

                first = first -> next;
                delete temp;
                first -> prev = NULL;
            }

            iCount--;
        }

        void DeleteLast()
        {
            struct dnode *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }
            else 
            {
                temp = first;

                while(temp -> next -> next != NULL)
                {
                    temp = temp -> next;
                }

                delete temp -> next;
                temp -> next = NULL;
            }

            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
            struct dnode *temp = NULL;
            struct dnode *target = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                printf("Invalid Position\n");
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else 
            {
                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;
                temp -> next = target -> next;
                target -> next -> prev = temp;
                delete target;

                iCount--;
            }
        }

        void Display()
        {
            struct dnode *temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                printf("| %d | <=> ",temp -> data);
                temp = temp -> next;
            }
            printf("\n");
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in DL : %d\n",iRet);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in DL : %d\n",iRet);

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in DL : %d\n",iRet);

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in DL : %d\n",iRet);

    return EXIT_SUCCESS;
}