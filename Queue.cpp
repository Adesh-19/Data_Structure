#include<iostream>
using namespace std;

struct snode
{
    int data;
    struct snode *next;
};

class Queue
{
    public:
        struct snode *first;
        int iCount;

        Queue()
        {
            first = NULL;
            iCount = 0;
        }

        void Enqueue(int iNo)
        {
            struct snode *newn = NULL;
            struct snode *temp = NULL;

            newn = new snode;

            newn -> data = iNo;
            newn -> next = NULL;

            temp = first;
            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }

                temp -> next = newn;
            }

            iCount++;
        }

        int Dequeue()
        {
            struct snode *temp = NULL;
            int iRet = 0;

            temp = first;
            iRet = temp -> data;

            first = first -> next;
            delete temp;

            iCount--;
            return iRet;
        }

        void Display()
        {
            struct snode *temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                printf("| %d | ",temp -> data);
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
    Queue obj;
    int iRet = 0;

    obj.Enqueue(11);
    obj.Enqueue(21);
    obj.Enqueue(51);

    obj.Display();
    iRet = obj.Count();
    printf("Number of nodes in Queue is : %d\n",iRet);

    iRet = obj.Dequeue();
    printf("Removed node from Queue is : %d\n",iRet);
     
    obj.Display();
    iRet = obj.Count();
    printf("Number of nodes in Queue is : %d\n",iRet);

    return EXIT_SUCCESS;
}