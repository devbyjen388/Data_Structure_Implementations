//*****************************************************************************************************
//
//         File:              Node.h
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
//         This program defines Node structure to implement the queue.
//
//         Other files required:
//                      1. queue.h
//                      2. qDrive.cpp
//
//*****************************************************************************************************

#ifndef NODE_H
#define NODE_H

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
    data = TYPE();
    next = nullptr;
};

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