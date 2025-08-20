//*****************************************************************************************************
//
//         File:              queue.h
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #7
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3050 - Z1
//
//         Due:               October 31, 2024
//
//
//         This program defines the queue class implementing linked list.
//
//         Other files required:
//                      1. node.h
//                      2. qDrive.cpp
//
//*****************************************************************************************************

#ifndef queue_h
#define queue_h

//*****************************************************************************************************

#include "node.h"
#include <new>

//*****************************************************************************************************

template <typename TYPE>
class queue
{
    private:
        Node <TYPE> * front;
        Node <TYPE> * rear;
        int numValues;
    public: 
        queue ();
        ~queue ();
        bool enqueue ( const TYPE & dataIn );
        bool dequeue ( TYPE & dataOut );
        bool viewFront ( TYPE & dataIO ) const;
        bool viewRear ( TYPE & dataIO ) const;
        int getNumValues () const;
        bool isFull () const;
        bool isEmpty () const;
};

//*****************************************************************************************************

template <typename TYPE>
queue <TYPE> :: queue ()
{
    front = nullptr;
    rear = front;
    numValues = 0;
}

//*****************************************************************************************************

template <typename TYPE> 
queue <TYPE> :: ~queue ()
{
    Node <TYPE> * pDel; 

    if (front)
    {
        pDel = front;
        front = front -> next;
        delete pDel;
    }

    rear = nullptr;
    numValues = 0;
}

//*****************************************************************************************************

template <typename TYPE> 
bool queue <TYPE> :: enqueue ( const TYPE & dataIn )
{
    bool success = false; 
    Node <TYPE> * pNew;
    pNew = new (nothrow) Node <TYPE> (dataIn);

    if (pNew)
    {
        if (rear)
        {
            rear -> next = pNew;
        }
        else
        {
            front = pNew;
        }

        rear = pNew;
        numValues++;
        success = true;
    }

    return success; 
}

//*****************************************************************************************************

template <typename TYPE>
bool queue <TYPE> :: dequeue ( TYPE & dataOut )
{
    bool success = false;
    Node <TYPE> * pDel = front; 

    if (front)
    {
        dataOut = front -> data;
        front = front -> next;
        numValues--;
        delete pDel;

        if (numValues == 0)
        {
            rear = nullptr;
        }
        
        success = true;
    }

    return success;
}
//*****************************************************************************************************

template <typename TYPE>
bool queue <TYPE> :: viewFront ( TYPE & dataIO ) const
{
    bool success = false;

    if (front)
    {
        dataIO = front -> data;
        success = true;
    }

    return success; 
}
//*****************************************************************************************************

template <typename TYPE>
bool queue <TYPE> :: viewRear ( TYPE & dataIO ) const
{
    bool success = false;

    if (rear)
    {
        dataIO = rear -> data;
        success = true;
    }

    return success; 
}

//*****************************************************************************************************

template <typename TYPE> 
int queue <TYPE> :: getNumValues () const
{
    return numValues;
}

//*****************************************************************************************************

template <typename TYPE>
bool queue <TYPE> :: isFull () const
{
    bool success = true;
    Node <TYPE> * pTemp;

    pTemp = new (nothrow) Node <TYPE>;

    if (pTemp)
    {
        delete pTemp;
        success = false;
    }

    return success;
}

//*****************************************************************************************************

template <typename TYPE>
bool queue <TYPE> :: isEmpty () const
{
    return (numValues == 0);
}

//*****************************************************************************************************

#endif

//*****************************************************************************************************