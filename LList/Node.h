//*****************************************************************************************************
//
//         File:              Node.h
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #5
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3050 - Z1
//
//         Due:               October 3rd, 2024

//
//         This program uses templates to create a class for a dyad of values.
//
//         Other files required:
//                      1. LList.h
//
//*****************************************************************************************************

#ifndef Node_h
#define Node_h

//*****************************************************************************************************

template <typename TYPE>
struct Node
{
    TYPE data;
    Node <TYPE> * next;
    
    Node ();
    Node (const TYPE & d, Node <TYPE> * next = nullptr);
};

//*****************************************************************************************************

template <typename TYPE>
Node <TYPE> :: Node ()
{
    data = 0;
    next = nullptr;
}

//*****************************************************************************************************

template <typename TYPE>
Node <TYPE> :: Node (const TYPE & d, Node <TYPE> * nxt)
{
    data = d;
    next = nxt;
}

//*****************************************************************************************************

#endif

//*****************************************************************************************************
