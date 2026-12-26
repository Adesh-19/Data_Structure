#include<iostream>
using namespace std;

struct snode
{
    int data;
    struct snode *next;
};

class SinglyLL
{
    public:
        struct snode *first;
        int iCount;

        SinglyLL()
        {
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            struct snode *newn = NULL;

            newn = new snode;

            newn -> data = iNo;
            newn -> next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else 
            {
                newn -> next = first;
                first = newn;
            }

            iCount++;
        }

        void InsertLast(int iNo)
        {
            struct snode *newn = NULL;
            struct snode *temp = NULL;

            newn = new snode;

            newn -> data = iNo;
            newn -> next = NULL;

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
            }

            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            struct snode *newn = NULL;
            struct snode *temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                printf("Invalid Position \n");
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
                newn = new snode;
                temp = first;
                
                newn -> data = iNo;
                newn -> next = NULL;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next = newn;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            struct snode *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                free(first);
                first = NULL;
            }
            else
            {
                temp = first;

                first = first -> next;

                delete temp;
            }

            iCount--;
        }

        void DeleteLast()
        {
            struct snode *temp = NULL;

            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                free(first);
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
            struct snode *temp = NULL;
            struct snode *target = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                printf("Invalid Position \n");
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
                temp -> next = target -> next;          // temp -> next = temp -> next -> next;
                delete target;

                iCount--;
            }
        }

        void Display()
        {
            struct snode *temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                printf("| %d | -> ",temp -> data);
                temp = temp -> next;
            }
            printf("NULL \n");
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL are : %d\n",iRet);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL are : %d\n",iRet);

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL are : %d\n",iRet);

    obj.DeleteAtPos(5);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL are : %d\n",iRet);

    return EXIT_SUCCESS;
}