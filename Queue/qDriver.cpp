//*****************************************************************************************************
//
//         File:              qDriver.cpp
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
//         This program tests the queue linked list implementation.
//
//         Other files required:
//                      1. queue.h
//                      2. node.h
//
//*****************************************************************************************************

#include <iostream>
using namespace std;
#include "queue.h"

//*****************************************************************************************************

int main()
{
    int numPeople;
    string name;
    queue <string> concert;

     if (concert.isFull())
    {
        cout << "Queue is full" << endl;
    }
    else
    {
        cout << "Queue is not full" << endl;
    }

    if (concert.isEmpty())
    {
        cout << "Concert queue is empty." << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "Queue is not empty" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

     if (concert.dequeue(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " left the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in the queue to remove." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.viewFront(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " is at the front" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in front." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.viewRear(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " is at the rear" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in rear." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    name = "Daniel Kim";

    if (concert.enqueue(name))
    {   
        numPeople = concert.getNumValues();
        cout << name << " succesfully joined the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else 
    {
        numPeople = concert.getNumValues();
        cout << "Queue is full " << name << " cannot be added." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.isEmpty())
    {
        cout << "Concert queue is empty." << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "Queue is not empty" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    name = "DongQ";

    if (concert.enqueue(name))
    {   
        numPeople = concert.getNumValues();
        cout << name << " succesfully joined the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else 
    {
        numPeople = concert.getNumValues();
        cout << "Queue is full " << name << " cannot be added." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    name = "Jonggeun Cho";

    if (concert.enqueue(name))
    {   
        numPeople = concert.getNumValues();
        cout << name << " succesfully joined the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else 
    {
        numPeople = concert.getNumValues();
        cout << "Queue is full " << name << " cannot be added." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    name = "John Cha";

    if (concert.enqueue(name))
    {   
        numPeople = concert.getNumValues();
        cout << name << " succesfully joined the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else 
    {
        numPeople = concert.getNumValues();
        cout << "Queue is full " << name << " cannot be added." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.isEmpty())
    {
        cout << "Concert queue is empty." << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "Number of people in queue: " << numPeople << endl;
    }

    name = "MinMin";

    if (concert.enqueue(name))
    {   
        numPeople = concert.getNumValues();
        cout << name << " succesfully joined the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else 
    {
        numPeople = concert.getNumValues();
        cout << "Queue is full " << name << " cannot be added." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    } 

    if (concert.viewFront(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " is at the front" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in queue to view." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.viewRear(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " is at the rear" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in queue to view." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.dequeue(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " left the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in the queue to remove." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

     if (concert.dequeue(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " left the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in the queue to remove." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.viewFront(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " is at the front" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in queue to view." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.viewRear(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " is at the rear" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in queue to view." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.dequeue(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " left the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in the queue to remove." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.dequeue(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " left the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in the queue to remove." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    if (concert.dequeue(name))
    {
        numPeople = concert.getNumValues();
        cout << name << " left the queue" << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }
    else
    {
        numPeople = concert.getNumValues();
        cout << "No one in the queue to remove." << endl;
        cout << "Number of people in queue: " << numPeople << endl;
    }

    return 0;
}

//*****************************************************************************************************
/*
Queue is not full
Concert queue is empty.
No one in the queue to remove.
Number of people in queue: 0
No one in front.
Number of people in queue: 0
No one in rear.
Number of people in queue: 0
Daniel Kim succesfully joined the queue
Number of people in queue: 1
Queue is not empty
Number of people in queue: 1
DongQ succesfully joined the queue
Number of people in queue: 2
Jonggeun Cho succesfully joined the queue
Number of people in queue: 3
John Cha succesfully joined the queue
Number of people in queue: 4
Number of people in queue: 4
MinMin succesfully joined the queue
Number of people in queue: 5
Daniel Kim is at the front
Number of people in queue: 5
MinMin is at the rear
Number of people in queue: 5
Daniel Kim left the queue
Number of people in queue: 4
DongQ left the queue
Number of people in queue: 3
Jonggeun Cho is at the front
Number of people in queue: 3
MinMin is at the rear
Number of people in queue: 3
Jonggeun Cho left the queue
Number of people in queue: 2
John Cha left the queue
Number of people in queue: 1
MinMin left the queue
Number of people in queue: 0
*/