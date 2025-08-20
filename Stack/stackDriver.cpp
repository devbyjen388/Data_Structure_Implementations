//*****************************************************************************************************
//
//         File:              stackDriver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #6
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3050 - Z1
//
//         Due:               October 24th, 2024
//
//
//         This program creates a templated stack.
//
//         Other files required:
//                      1. stack.h
//
//*****************************************************************************************************

#include <iostream>
using namespace std;
#include "stack.h"

//*****************************************************************************************************

int main()
{
    Stack <char> charStack(4);
    int numValues;
    char value;

    if ( charStack.isEmpty() )
    {
        cout << "Stack is empty" << endl;
    }
    else 
    {
        cout << "Stack is populated" << endl;
    }   

    if ( charStack.pop(value) )
    {
        numValues = charStack.getNumValues();

        cout << "Value successfully popped" << endl;
        cout << "\tvalue popped: " << value << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "No available value to pop " << endl;
    }

    if ( charStack.isFull() )
    {
        cout << "Stack is full" << endl;
    }
    else 
    {
        cout << "\tStill room on stack" << endl;
    }

    numValues = charStack.getNumValues();
    cout << "\ttotal values: " <<  numValues << endl;

    if ( charStack.peek(value) )
    {
        cout << "\tValue at top: " << value << endl;
    }
    else
    {
        cout << "\tUnable to view value at top" << endl;
    }

    if ( charStack.push('a') )
    {
        numValues = charStack.getNumValues();

        cout << "Value was successfully pushed onto stack. " << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "Value was unable to be added onto stack" << endl;
    }

    if ( charStack.peek(value) )
    {
        cout << "\tvalue at top: " << value << endl;
    }
    else
    {
        cout << "\tUnable to view value at top" << endl;
    }

    if ( charStack.push('b') )
    {
        numValues = charStack.getNumValues();

        cout << "Value was successfully pushed onto stack. " << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "Value was unable to be added onto stack" << endl;
    }

    if ( charStack.peek(value) )
    {
        cout << "\tvalue at top: " << value << endl;
    }
    else
    {
        cout << "\tUnable to view value at top" << endl;
    }

    if ( charStack.push('c') )
    {
        numValues = charStack.getNumValues();

        cout << "Value was successfully pushed onto stack. " << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "Value was unable to be added onto stack" << endl;
    }

    if ( charStack.peek(value) )
    {
        cout << "\tvalue at top: " << value << endl;
    }
    else
    {
        cout << "\tUnable to view value at top" << endl;
    }

    if ( charStack.isFull() )
    {
        cout << "\tstack is full" << endl;
    }
    else 
    {
        cout << "\tstill room on stack" << endl;
    }

    if ( charStack.push('d') )
    {
        numValues = charStack.getNumValues();

        cout << "Value was successfully pushed onto stack. " << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "Value was unable to be added onto stack" << endl;
    }

    if ( charStack.peek(value) )
    {
        cout << "\tvalue at top: " << value << endl;
    }
    else
    {
        cout << "\tUnable to view value at top" << endl;
    }

    if ( charStack.isFull() )
    {
        cout << "\tstack is full" << endl;
    }
    else 
    {
        cout << "\tstill room on stack" << endl;
    }

    if ( charStack.push('e') )
    {
        numValues = charStack.getNumValues();

        cout << "Value was successfully pushed onto stack. " << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "Value was unable to be added onto stack" << endl;
    }

    if ( charStack.pop(value) )
    {
        numValues = charStack.getNumValues();

        cout << "Value successfully popped" << endl;
        cout << "\tvalue popped: " << value << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "No available value to pop " << endl;
    }

    if ( charStack.isFull() )
    {
        cout << "\tstack is full" << endl;
    }
    else 
    {
        cout << "\tstill room on stack" << endl;
    }

    if ( charStack.isEmpty() )
    {
        cout << "\tstack is empty" << endl;
    }
    else 
    {
        cout << "\tstack is populated" << endl;
    }

    if ( charStack.pop(value) )
    {
        numValues = charStack.getNumValues();

        cout << "Value successfully popped" << endl;
        cout << "\tvalue popped: " << value << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "No available value to pop " << endl;
    }

    if ( charStack.pop(value) )
    {
        numValues = charStack.getNumValues();

        cout << "Value successfully popped" << endl;
        cout << "\tvalue popped: " << value << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "No available value to pop " << endl;
    }

    if ( charStack.pop(value) )
    {
        numValues = charStack.getNumValues();

        cout << "Value successfully popped" << endl;
        cout << "\tvalue popped: " << value << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "No available value to pop " << endl;
    }

    if ( charStack.pop(value) )
    {
        numValues = charStack.getNumValues();

        cout << "Value successfully popped" << endl;
        cout << "\tvalue popped: " << value << endl;
        cout << "\ttotal values: " << numValues << endl;
    }
    else
    {
        cout << "No available value to pop " << endl;
    }

    if ( charStack.isEmpty() )
    {
        cout << "Stack is empty" << endl;
    }
    else 
    {
        cout << "Stack is populated" << endl;
    }   

    return 0;
}

//*****************************************************************************************************
/*
Stack is empty
No available value to pop 
        Still room on stack
        total values: 0
        Unable to view value at top
Value was successfully pushed onto stack. 
        total values: 1
        value at top: a
Value was successfully pushed onto stack. 
        total values: 2
        value at top: b
Value was successfully pushed onto stack. 
        total values: 3
        value at top: c
        still room on stack
Value was successfully pushed onto stack. 
        total values: 4
        value at top: d
        stack is full
Value was unable to be added onto stack
Value successfully popped
        value popped: d
        total values: 3
        still room on stack
        stack is populated
Value successfully popped
        value popped: c
        total values: 2
Value successfully popped
        value popped: b
        total values: 1
Value successfully popped
        value popped: a
        total values: 0
No available value to pop 
Stack is empty
*/