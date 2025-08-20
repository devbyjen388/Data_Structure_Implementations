//*****************************************************************************************************
//
//         File:              driver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #7
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3100
//
//         Due:               March 19, 2025
//
//
//         This program tests the PriorityQueue class.
//
//         Other files required:
//                  1. PriorityQueue.h
//                      
//
//*****************************************************************************************************

#include "PriorityQueue.h"

//*****************************************************************************************************

int main()
{
    int tempArray [] = {15, 30, 10, 20, 70, 90, 11, 12, 0, 100},
        value;
    PriorityQueue<int> nums;

    for (int i = 0; i < 10; i++)
    {
        cout << "Inserting: " << tempArray[i] << endl;
        nums.enqueue(tempArray[i]);
    }

    cout << "Priority Queue as an Array: ";
    nums.print();

    if(nums.isEmpty())
    {
        cout << "Priority Queue is Empty" << endl;
    }
    else
    {
        cout << "All items inserted succesfully" << endl;
    }

    for (int i = 0; nums.dequeue(value) && i < 10; i++)
    {
        cout << "Dequeued: " << value << endl;
    }

    if(nums.isEmpty())
    {
        cout << "Priority Queue is Empty" << endl;
    }
    else
    {
        cout << "All items inserted succesfully" << endl;
    }

    for (int i = 0; i < 10; i++)
    {
        cout << "Inserting: " << tempArray[i] << endl;
        nums.enqueue(tempArray[i]);
    }

    cout << "Priority Queue as an Array: ";
    nums.print();

    nums.makeEmpty();

    if(nums.isEmpty())
    {
        cout << "Priority Queue has been made Empty" << endl;
    }
    else
    {
        cout << "All items inserted succesfully" << endl;
    }

    return 0;
}
//*****************************************************************************************************
/* 
Inserting: 15
Inserting: 30
Inserting: 10
Inserting: 20
Inserting: 70
Inserting: 90
Inserting: 11
Inserting: 12
Inserting: 0
Inserting: 100
Priority Queue as an Array: [100 90 70 15 30 10 11 12 0 20]
All items inserted succesfully
Dequeued: 100
Dequeued: 90
Dequeued: 70
Dequeued: 30
Dequeued: 20
Dequeued: 15
Dequeued: 12
Dequeued: 11
Dequeued: 10
Dequeued: 0
Priority Queue is Empty
Inserting: 15
Inserting: 30
Inserting: 10
Inserting: 20
Inserting: 70
Inserting: 90
Inserting: 11
Inserting: 12
Inserting: 0
Inserting: 100
Priority Queue as an Array: [100 90 70 15 30 10 11 12 0 20]
Priority Queue has been made Empty
*/