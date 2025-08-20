//*****************************************************************************************************
//
//         File:              stack.h
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #5
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3050 - Z1
//
//         Due:               October 24th, 2024

//
//         This program uses templates to create a class for a dyad of values.
//
//         Other files required:
//                      1. stackDriver.cpp
//
//*****************************************************************************************************

#ifndef stack_h
#define stack_h

//*****************************************************************************************************

template <typename TYPE>
class Stack
{
    private:
        TYPE * stack;
        int top;
        int capacity;
    public:
        Stack( int cap = 100 );
        ~Stack();
        bool push( const TYPE & dataIn );
        bool pop( TYPE & dataOut );
        bool peek( TYPE & dataOut ) const;
        int getNumValues() const;
        bool isFull() const;
        bool isEmpty() const;   
};

//*****************************************************************************************************

template <typename TYPE>
Stack <TYPE> :: Stack( int cap )
{
    capacity = cap;
    top = -1;
    stack = new TYPE [capacity];
}

//*****************************************************************************************************

template <typename TYPE>
Stack <TYPE> :: ~Stack ()
{
    capacity = 0;
    top = -1;
    delete [] stack;
}

//*****************************************************************************************************

template <typename TYPE>
bool Stack <TYPE> :: push( const TYPE & dataIn ) 
{
    bool success = false;

    if ( capacity > top + 1 )
    {
        top++;
        stack[top] = dataIn;
        success = true;
    }

    return success;
}

//*****************************************************************************************************

template <typename TYPE>
bool Stack <TYPE> :: pop( TYPE & dataOut ) 
{
    bool success = false;

    if ( top > -1 )
    {
        dataOut = stack[top];
        top--;
        success = true;
    }

    return success;
}

//*****************************************************************************************************

template <typename TYPE> 
bool Stack <TYPE> :: peek( TYPE & dataOut ) const
{
    bool success = false;
    
    if ( top > -1 )
    {
        dataOut = stack[top];
        success = true;
    }

    return success;
}

//*****************************************************************************************************

template <typename TYPE>
int Stack <TYPE> :: getNumValues() const
{
    return ( top + 1 );
}

//*****************************************************************************************************

template <typename TYPE>
bool Stack <TYPE> :: isFull() const
{
    return ( capacity == ( top + 1 ));
}

//*****************************************************************************************************

template <typename TYPE> 
bool Stack <TYPE> :: isEmpty () const
{
    return ( top == -1 );
}

//*****************************************************************************************************

#endif

//*****************************************************************************************************
