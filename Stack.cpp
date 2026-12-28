#include<iostream>
using namespace std;

struct snode
{
    int data;
    struct snode *next;
};

class Stack
{
    public:
        struct snode *first;
        int iCount;

        Stack()
        {
            first = NULL;
            iCount = 0;
        }

        void Push(int iNo)
        {
            struct snode *newn = NULL;

            newn = new snode;

            newn -> data = iNo;
            newn -> next = NULL;

            newn -> next = first;
            first = newn;

            iCount++;
        }

        int Pop()
        {
            struct snode *temp = NULL;
            int iRet = 0;

            temp = first;
            iRet = first -> data;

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
                printf("| %d |\n",temp -> data);
                temp = temp -> next;
            }
            printf("|____|\n");
        }

        int Count()
        {
           return iCount; 
        }
};

int main()
{
    Stack obj;
    int iRet = 0;

    obj.Push(51);
    obj.Push(21);
    obj.Push(11);

    obj.Display();

    iRet = obj.Count();
    printf("Number of element in stack is : %d\n",iRet);
    
    iRet = obj.Pop();
    printf("Poped element is : %d\n",iRet);

    obj.Display();

    iRet = obj.Count();
    printf("Number of element in stack is : %d\n",iRet);

    return EXIT_SUCCESS;
}