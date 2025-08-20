//*****************************************************************************************************
//
//         File:              PriorityQueue.h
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
//         This program defines the PriorityQueue class with max heap implementation.
//
//         Other files required:
//                  1. driver.cpp
//                      
//
//*****************************************************************************************************

#ifndef PRIORITYQUEUE_H
#define PRIORITYQUEUE_H

//*****************************************************************************************************

#include <algorithm>
#include <iostream>
using namespace std;

//*****************************************************************************************************

template <typename T>
class PriorityQueue
{
    private:
        T * elements;
        int capacity;
        int numValues;
        void heapify (int i);
    public: 
        PriorityQueue(int cap = 20);
        ~PriorityQueue();
        void enqueue(const T& value);
        bool dequeue(T& value);
        bool isEmpty() const;
        void makeEmpty();
        void print() const;
};

//*****************************************************************************************************

template <typename T>
void PriorityQueue<T> :: heapify (int i)
{
    bool exit = false;

    while(!exit)
    {
        int left = (2 * i) + 1,
            right = (2 * i) + 2,
            largest = i;

        if (left < numValues && elements[left] > elements[largest])
            largest = left;

        if (right < numValues && elements[right] > elements[largest])
            largest = right;

        if (largest != i)
        {
            swap(elements[i], elements[largest]);
            i = largest;
        }
        else
        {
            exit = true;
        }
    } 
}

//*****************************************************************************************************

template <typename T>
PriorityQueue<T> :: PriorityQueue(int cap)
{
    capacity = cap;
    numValues = 0;
    elements = new T[capacity];
}

//*****************************************************************************************************

template <typename T>
PriorityQueue<T> :: ~PriorityQueue()
{
    delete [] elements;
    capacity = 0;
    numValues = 0;
}

//*****************************************************************************************************

template <typename T>
void PriorityQueue<T> :: enqueue(const T& value)
{
    if (numValues >= capacity)
    {
        cerr << "Overflow: Priority queue is full";
        return;
    }

    int child = numValues++;
    bool exit = false;
    elements[child] = value;

    while(child > 0 && !exit)
    {
        int parent = (child - 1) / 2;

        if (elements[child] > elements[parent])
        {
            swap(elements[child], elements[parent]);
            child = parent;
        }
        else
        {
            exit = true;
        }
    }
}

//*****************************************************************************************************

template <typename T>
bool PriorityQueue<T> :: dequeue(T& value)
{
    if (numValues == 0) return false;

    value = elements[0];
    elements[0] = elements[--numValues];

    heapify(0); 

    return true;
}

//*****************************************************************************************************

template <typename T>
bool PriorityQueue<T> :: isEmpty() const
{
    return (numValues == 0);
}

//*****************************************************************************************************

template <typename T>
void PriorityQueue<T> :: makeEmpty() 
{
    numValues = 0;
}

//*****************************************************************************************************

template <typename T>
void PriorityQueue<T> :: print() const
{
    cout << '[';

    for (int i = 0; i < numValues; i++)
    {
        cout << elements[i];

        if (i < numValues - 1)
        {
            cout << ' ';
        }
    }

    cout << ']';
    cout << endl;
}

//*****************************************************************************************************

#endif