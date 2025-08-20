//*****************************************************************************************************
//
//         File:              Node.h
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #11
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3050 - Z1
//
//         Due:               Dec 3rd, 2024
//
//
//         This program creates and displays student records.
//
//         Other files required:
//                      1. studentList.cpp
//                      2. DLList.h
//                      3. Student.h
//                      4. studentFile.txt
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
    Node <TYPE> * prev;
    
    Node ();
    Node (const TYPE & d, Node <TYPE> * n = nullptr, Node <TYPE> * p = nullptr);
};

//*****************************************************************************************************

template <typename TYPE>
Node <TYPE> :: Node ()
{
    data = 0;
    next = nullptr;
    prev = nullptr;
}

//*****************************************************************************************************

template <typename TYPE>
Node <TYPE> :: Node (const TYPE & d, Node <TYPE> * n, Node <TYPE> * p)
{
    data = d;
    next = n;
    prev = p;

}

//*****************************************************************************************************

#endif

//*****************************************************************************************************
