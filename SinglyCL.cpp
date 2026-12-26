#include<iostream>
using namespace std;

struct snode
{
    int data;
    struct snode *next;
};

class SinglyCL
{
    public:
        struct snode *first;
        struct snode *last;
        int iCount;

        SinglyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            struct snode *newn = NULL;

            newn = new snode;

            newn -> data = iNo;
            newn -> next = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn -> next = first;
                first = newn;
            }

            iCount++;
            last -> next = first;
        }

        void InsertLast(int iNo)
        {
            struct snode *newn = NULL;

            newn = new snode;

            newn -> data = iNo;
            newn -> next = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last -> next = newn;
                last = newn;
            }

            iCount++;
            last -> next = first;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            struct snode *newn = NULL;
            struct snode *temp = NULL;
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

            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;

                first = first -> next;
                delete temp;
            }

            iCount--;
            last -> next = first;
        }

        void DeleteLast()
        {
            struct snode *temp = NULL;

            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;

                while(last != temp -> next)
                {
                    temp = temp -> next;
                }

                delete last;
                last = temp;
            }

            iCount--;
            last -> next = first;
        }

        void DeleteAtPos(int iPos)
        {
            struct snode *temp = NULL;
            struct snode *target = NULL;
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
                delete target;

                iCount--;
            }
        }

        void Display()
        {
            struct snode *temp = NULL;

            if((first == NULL) && (last == NULL))
            {
                return;
            }

            temp = first;

            do
            {
                printf("| %d | -> ",temp -> data);
                temp = temp -> next;
            } while(temp != last -> next);
            printf("\n");
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in CL : %d\n",iRet);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in CL : %d\n",iRet);

    obj.InsertAtPos(105,5);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in CL : %d\n",iRet);

    obj.DeleteAtPos(5);
    
    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in CL : %d\n",iRet);

    return EXIT_SUCCESS;
}