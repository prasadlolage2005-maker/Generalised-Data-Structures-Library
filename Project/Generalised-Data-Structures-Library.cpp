/*---------------------------------------------------------------------------------------

                  Project Name - Generalised-Data-Structures-Library

---------------------------------------------------------------------------------------*/

////////////////////////////////////////////////////////////////////////////////
//
//  Description : Implementation of Generic Data Structures
//                Singly Linear Linked List, Doubly Linear Linked List,
//                Singly Circular Linked List, Doubly Circular Linked List,
//                Generic Stack and Generic Queue.
//  Author      : Prasad Nitin Lolage
//  Date        : 30/12/2026
//
////////////////////////////////////////////////////////////////////////////////

////////////////////////////////////////////////////////////////////////////////////////
//
//  Singly Linear LinkedList
//
////////////////////////////////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
class SinglyLLL
{
    private:
        struct Snode<T> *first;
        int iCount;

    public:
        SinglyLLL();
        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T NO,int Pos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int Pos);
        void Display();
        int Count();
};

template<class T>
SinglyLLL<T> :: SinglyLLL()
{
    cout<<"Inside constructor of SinglyLLL\n";

    this->first = NULL;
    this->iCount = 0;
}
        
template<class T>
void SinglyLLL<T> :: InsertFirst(T No)
{
    struct Snode<T> *newn = NULL;   
    
    newn = new struct Snode<T>;

    newn -> data = No;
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

template <class T>
void SinglyLLL<T> :: InsertLast(T No)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;
    
    newn = new struct Snode<T>;

    newn -> data = No;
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
            temp = temp->next;
        }
        temp -> next = newn;
    }
    iCount++;
}

template <class T>
void SinglyLLL<T> :: DeleteFirst()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL)                    // LL is Empty
    {
        return;
    }
    else if(first -> next == NULL)       // LL Contais One Node
    {
        delete(first);
        first = NULL;
    }
    else                                 // LL Contains more than one Node
    {
        temp = first;

        first = first ->next;
        delete(temp);
    }
    iCount--;
}

template <class T>
void SinglyLLL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if(first -> next == NULL)
    {
        delete(first);
        first = NULL;
    }
    else
    {
        temp = first;

        while(temp -> next -> next != NULL)
        {
            temp = temp -> next;
        }
        
        delete(temp->next);

        temp -> next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLLL<T> :: InsertAtPos(T No,int Pos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *newn = NULL;
    int i = 0;

    if((Pos < 1) || (Pos > iCount + 1))
    {
        cout<<"Invalid Position";
        return;
    }

    if(Pos == 1)
    {
        InsertFirst(No);
    }
    else if(Pos == iCount + 1)
    {
        InsertLast(No);
    }
    else
    {
        temp = first;

        newn = new struct Snode<T>;

        newn -> data =No;
        newn -> next = NULL;

        for(i = 1; i < Pos-1; i++)
        {
            temp = temp->next;
        }
        newn -> next = temp ->next;
        temp -> next = newn;
        iCount++;
    }
}

template <class T>
void SinglyLLL<T> :: DeleteAtPos(int Pos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    int i = 0;

    if((Pos < 1) || (Pos > iCount))
    {
        cout<<"Invalid Position";
        return;
    }

    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < Pos-1; i++)
        {
            temp = temp->next;
        }
        target = temp -> next;
        temp->next = temp->next->next;

        delete(target);
        iCount--;
    }
}

template <class T>
void SinglyLLL<T> :: Display()
{
    struct Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<" | "<<temp->data<<" | -> ";
        temp = temp->next;
    }
    cout<<"NULL\n";
}

template <class T>
int SinglyLLL<T> :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////////////////////////
//
// Singly Circular LinkedList
//
////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Snode
{
    T data;
    struct Snode<T> *next;
};

template <class T>
class SinglyCLL
{
    private:
        struct Snode<T> *first;
        struct Snode<T>  *last;
    public:
        SinglyCLL();
        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No, int Pos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int pos);
        void Display();
        int Count();
};

template <class T>
SinglyCLL<T> :: SinglyCLL()
{
    first = NULL;
    last = NULL;
}

template <class T>
void SinglyCLL<T> :: InsertFirst(T No)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = No;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first = newn;
    }

    last->next = first;
}

template <class T>
void SinglyCLL<T> :: InsertLast(T No)
{
    struct Snode<T> *newn = NULL;

    newn = new struct Snode<T>;

    newn->data = No;
    newn->next = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        last = newn;
    }

    last->next = first;
}

template <class T>
void SinglyCLL<T> :: DeleteFirst()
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
        struct Snode<T> *temp = first;

        first = first->next;
        delete temp;

        last->next = first;
    }
}

template <class T>
void SinglyCLL<T> :: DeleteLast()
{
    struct Snode<T> *temp = NULL;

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

        while(temp->next != last)
        {
            temp = temp->next;
        }

        delete last;

        last = temp;

        last->next = first;
    }
}

template <class T>
void SinglyCLL<T> :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Snode<T> *temp = first;

    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;
    }while(temp != first);

    cout<<endl;
}

template <class T>
int SinglyCLL<T> :: Count()
{
    int iCount = 0;

    if(first == NULL && last == NULL)
    {
        return 0;
    }

    struct Snode<T> *temp = first;

    do
    {
        iCount++;
        temp = temp->next;
    }while(temp != first);

    return iCount;
}

template <class T>
void SinglyCLL<T> :: InsertAtPos(T No, int Pos)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    int i = 0;
    int iSize = 0;

    iSize = Count();

    if((Pos < 1) || (Pos > iSize+1))
    {
        cout<<"Invalid position"<<endl;
        return;
    }

    if(Pos == 1)
    {
        InsertFirst(No);
    }
    else if(Pos == iSize+1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new struct Snode<T>;

        newn->data = No;
        newn->next = NULL;

        temp = first;

        for(i = 1; i < Pos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
}

template <class T>
void SinglyCLL<T> :: DeleteAtPos(int Pos)
{
    struct Snode<T> *temp = NULL;
    struct Snode<T> *target = NULL;

    int i = 0;
    int iSize = 0;

    iSize = Count();

    if((Pos < 1) || (Pos > iSize))
    {
        cout<<"Invalid position"<<endl;
        return;
    }

    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == iSize)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < Pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;

        delete target;
    }
}

////////////////////////////////////////////////////////////////////////////////////////
//
// Doubly Linear LinkedList
//
////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Dnode
{
    T Data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

template <class T>
class DoublyLLL
{
    private:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
        int iCount;

    public:
        DoublyLLL();
        void InsertFirst(T No);
        void InsertLast(T No);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void DeleteAtPos(int pos);
        void InsertAtPos(T No, int pos);
};

template <class T>
DoublyLLL<T> :: DoublyLLL()
{
    cout<<"Inside constructor of DoublyLLL\n";

    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

template <class T>
void DoublyLLL<T> :: InsertFirst(T No)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->Data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
    iCount++;
}

template <class T>
void DoublyLLL<T> :: InsertLast(T No)
{
    struct Dnode<T> *newn = NULL;
    struct Dnode<T> *temp = NULL;
    
    newn = new struct Dnode<T>;

    newn->Data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

            while(temp->next != NULL)
            {
            temp = temp->next;
            }
        temp->next = newn;
        newn->prev = temp;
    }
    iCount++;
}

template <class T>
void DoublyLLL<T> :: InsertAtPos(T No,int Pos)
{
    int i = 0;

    if((Pos < 1) || (Pos > iCount + 1 ))
    {
        printf("Invalid Position");
        return;
    }
    if(Pos == 1)
    {
        InsertFirst(No);
    }
    else if(Pos == iCount + 1)
    {
        InsertLast(No);
    }
    else
    {
        struct Dnode<T> *newn = NULL;
        struct Dnode<T> *temp = NULL;

        newn = new struct Dnode<T>;

        newn->Data = No;
        newn->next = NULL;
        newn ->prev = NULL;

        temp = first;

        for(i=1; i<Pos - 1; i++)
        {
                temp = temp->next;
        }

            newn->next = temp->next;
            newn->next->prev = newn;

            temp->next = newn;
            newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyLLL<T> :: DeleteFirst()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
        return;
    }
    else if((first)->next == NULL)
    {
        delete(first);
        first = NULL;
    }
    else
    {
        temp = first;

        first = first->next;
        first->prev = NULL;

        delete(temp);
    }
    iCount--;
}

template <class T>
void DoublyLLL<T> :: DeleteLast()
{
    struct Dnode<T> *temp = NULL;

    if(first == NULL)
    {
    return;
    }
    else
    {
        temp = first;

        while(temp->next->next != NULL)
        {
        temp = temp->next;
        };
        delete(temp->next);
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void DoublyLLL<T> :: DeleteAtPos(int Pos)
{
    int i = 0;
    if((Pos < 1) || (Pos > iCount))
    {
        printf("Invalid Position");
        return;
    }
    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == iCount)
    {
        DeleteLast();
    }
    else
    {
        struct Dnode<T> *temp = NULL;
        struct Dnode<T> *target = NULL;

        temp = first;

        for(i=1; i<Pos - 1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;
        
        temp->next = temp->next->next;
        temp->next->prev = temp;

        delete(target);
        iCount--;
    }
}

template <class T>
void DoublyLLL<T> :: Display()
{
    struct Dnode<T> *temp = NULL;

    temp = first;

    cout<<"NULL<=>";
    while(temp != NULL)
    {
        cout<<"| "<<temp->Data<<"| <=>";
        temp = temp->next;
    }
    cout<<"NULL ";
    cout<<endl;
}

template <class T>

int DoublyLLL<T> :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////////////////////////
//
// Doubly Circular LinkedList
//
////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Dnode
{
    T data;
    struct Dnode<T> *next;
    struct Dnode<T> *prev;
};

template <class T>
class DoublyCLL
{
    private:
        struct Dnode<T> *first;
        struct Dnode<T> *last;
    public:
        DoublyCLL();
        void InsertFirst(T No);
        void InsertLast(T No);
        void InsertAtPos(T No,int Pos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int Pos);
        void Display();
        int Count();
};

template <class T>
DoublyCLL<T> :: DoublyCLL()
{
    first = NULL;
    last = NULL;
}

template <class T>
void DoublyCLL<T> :: InsertFirst(T No)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;
}

template <class T>
void DoublyCLL<T> ::  InsertLast(T No)
{
    struct Dnode<T> *newn = NULL;

    newn = new struct Dnode<T>;

    newn->data = No;
    newn->next = NULL;
    newn->prev = NULL;

    if((first == NULL) && (last == NULL))
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;
}

template <class T>
void DoublyCLL<T> :: DeleteFirst()
{
    if(first == NULL && last == NULL)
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
        struct Dnode<T> *temp = first;

        first = first->next;
        delete temp;

        last->next = first;
        first->prev = last;
    }
}

template <class T>
void DoublyCLL<T> :: DeleteLast()
{
    if(first == NULL && last == NULL)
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
        struct Dnode<T> *temp = last;

        last = last->prev;
        delete temp;

        last->next = first;
        first->prev = last;
    }
}

template <class T>
void DoublyCLL<T> :: Display()
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    struct Dnode<T> *temp = first;

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }while(temp != first);

    cout<<endl;
}

template <class T>
int DoublyCLL<T> :: Count()
{
    int iCount = 0;

    if(first == NULL && last == NULL)
    {
        return 0;
    }

    struct Dnode<T> *temp = first;

    do
    {
        iCount++;
        temp = temp->next;
    }while(temp != first);

    return iCount;
}

template <class T>
void  DoublyCLL<T> :: InsertAtPos(T No, int Pos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *newn = NULL;

    int i = 0;
    int iSize = 0;

    iSize = Count();

    if((Pos < 1) || (Pos > iSize+1))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(Pos == 1)
    {
        InsertFirst(No);
    }
    else if(Pos == iSize+1)
    {
        InsertLast(No);
    }
    else
    {
        newn = new struct Dnode<T>;

        newn->data = No;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(i = 1; i < Pos-1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;
    }
}

template <class T>
void DoublyCLL<T> ::  DeleteAtPos(int Pos)
{
    struct Dnode<T> *temp = NULL;
    struct Dnode<T> *target = NULL;

    int i = 0;
    int iSize = 0;

    iSize = Count();

    if((Pos < 1) || (Pos > iSize))
    {
        cout<<"Invalid Position"<<endl;
        return;
    }

    if(Pos == 1)
    {
        DeleteFirst();
    }
    else if(Pos == iSize)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(i = 1; i < Pos-1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        target->next->prev = temp;

        delete target;
    }
}

////////////////////////////////////////////////////////////////////////////////////////
//
//  Stack
//
////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Snode
{
    T Data;
    struct Snode *next;
};

template <class T>
class stack
{
    public:
        struct Snode<T> *first;             
        int iCount;

        stack();
        void push(T iNo);
        T pop();      
        void Display();
        int Count();
};

template <class T>
stack<T> :: stack()                           
{
    cout<<"Stack obejct gets created Successfully\n";
    first = NULL;
    iCount = 0;
}

template <class T>
// Insert First
void stack<T> :: push(T iNo)
{
    struct Snode<T> *newn = NULL;
    newn = new Snode<T>;

    newn->Data = iNo;
    newn->next = NULL;

    newn->next = first;
    first = newn;

    iCount++;
}

template <class T>
// DeleteFirst
T stack<T> :: pop()
{
    T iRet;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack Is Empty";
        return -1;
    }

    else
    {    
            iRet = first->Data;

            temp = first;
            first = first ->next;
            delete(temp);

            iCount--;

            return iRet;
    }
}

template <class T>
void stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"|"<<temp->Data<<"|";
        temp = temp->next;
        cout<<endl;
    }
}

template <class T>
int stack<T> :: Count()
{
    return iCount;
}

////////////////////////////////////////////////////////////////////////////////////////
//
//  Queue
//
////////////////////////////////////////////////////////////////////////////////////////

template <class T>
struct Snode
{
    T Data;
    struct Snode<T> *next;
};

template <class T>
class Queue
{
    public:
        struct Snode<T> *first;
        int iCount;

        Queue();
        void enqueue(T No);
        T dequeue();
        void Display();
        int Count();
};

template <class T>
Queue<T> :: Queue()
{
    cout<<"Queue obejct gets created Successfully\n";
    first = NULL;
    iCount = 0;
}

// Insert Last
template <class T>
void Queue<T> :: enqueue(T No)
{
    struct Snode<T> *newn = NULL;
    struct Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->Data = No;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}

// DeleteFirst
template <class T>
T Queue<T> :: dequeue()
{
    int iRet = 0;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue Is Empty";
        return -1;
    }

    else
    {    
            iRet = first->Data;

            temp = first;
            first = first ->next;
            delete(temp);

            iCount--;

            return iRet;
    }
}

template <class T>
void Queue<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    temp = first;

    while(temp != NULL)
    {
        cout<<"|"<<temp->Data<<"|";
        temp = temp->next;
    }
}

template <class T>
int Queue<T> :: Count()
{
    return iCount;
}

int main()
{
    return EXIT_SUCCESS;
}
