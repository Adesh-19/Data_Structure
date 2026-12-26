#include<iostream>
using namespace std;

struct dnode
{
    int data;
    struct dnode *next;
    struct dnode *prev;
};

class DoublyCL
{
    public:
        struct dnode *first;
        struct dnode *last;
        int iCount;

        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            struct dnode *newn = NULL;

            newn = new dnode;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }

            iCount++;
            first -> prev = last;
            last -> next = first;
        }

        void InsertLast(int iNo)
        {
            struct dnode *newn = NULL;

            newn = new dnode;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last -> next = newn;
                newn -> prev = last;
                last = newn;
            }

            iCount++;
            first -> prev = last;
            last -> next = first;
        }

        void InsertAtPos(int iNO, int iPos)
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
                InsertFirst(iNO);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNO);
            }
            else
            {
                newn = new dnode;
                temp = first;

                newn -> data = iNO;
                newn -> next = NULL;
                newn -> prev = NULL;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next -> prev = newn;
                temp -> next = newn;
                newn -> prev = temp;

                iCount++;
            }
        }

        void DeleteFirst()
        {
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
                first = first -> next;
                delete last -> next;
            }

            iCount--;
            first -> prev = last;
            last -> next = first;
        }

        void DeleteLast()
        {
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
                last = last -> prev;
                delete last -> next;
            }

            iCount--;
            first -> prev = last;
            last -> next = first;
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
                temp -> next = temp -> next -> next;
                target -> next -> prev = temp;

                delete target;

                iCount--;
            }
        }

        void Display()
        {
            struct dnode *temp = NULL;
            
            temp = first;

            if(first == NULL)
            {
                printf("Link list is empty\n");
                return;
            }

            do
            {
                printf("| %d | <=> ",temp -> data);
                temp = temp -> next;
            } while (temp != last -> next);
            printf("\n");
            
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL : %d\n",iRet);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL : %d\n",iRet);

    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL : %d\n",iRet);

    obj.DeleteLast();

    obj.Display();

    iRet = obj.Count();
    printf("Number of nodes in LL : %d\n",iRet);

    return EXIT_SUCCESS;
}