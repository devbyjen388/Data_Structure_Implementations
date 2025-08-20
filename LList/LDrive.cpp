//*****************************************************************************************************
//
//         File:              LList.h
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
//
//         This program uses templates to create a class for a dyad of values.
//
//         Other files required:
//                      1. Node.h
//                      2. LList.h
//
//*****************************************************************************************************

#include <iostream>
using namespace std;
#include "LList.h"

//*****************************************************************************************************

int main()
{
    LList <int> integerList;
    int retrieveValue1 = 8,
        retrieveValue2 = 50,
        retrieveValue3 = 78,
        retrieveValue4 = 3,
        removeValue1 = 8,
        removeValue2 = 50,
        removeValue3 = 78,
        removeValue4 = 10,
        removeValue5 = 80,
        removeValue6 = 32,
        removeValue7 = 30,
        viewValue,
        numberOfNodes;
    
    if (integerList.isEmpty())
    {
        numberOfNodes = integerList.getNumValues();
        cout << "Number of nodes: " << numberOfNodes << endl;
        
        cout << "List is empty" << endl;
    }
    else
    {
        cout << "Linked integer list is not not empty" << endl;
    }
    
    if (integerList.isFull())
    {
        cout << "List is full" << endl;
    }
    else
    {
        cout << "List is not full" << endl;
    }
    
    if (integerList.retrieve(retrieveValue3))
    {
        integerList.display();
        cout << "Value " << retrieveValue3 << " found!" << endl;
    }
    else
    {
        cout << "!! " << retrieveValue3 << " not found !!" << endl;;
    }
    
    if (integerList.remove(removeValue1))
    {
        integerList.display();
        cout << "Value removed: " << removeValue1 << endl;
    }
    else
    {
        cout << "!! Value " << removeValue1 << " not found to be removed !!" << endl;
    }
    
    if( integerList.insert(50) )
    {
        numberOfNodes = integerList.getNumValues();
        
        integerList.display();
        cout << "Insert success! " << endl;
        cout << "Number of nodes: "
             << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Error, could not insert value !!";
    }
    
    if( integerList.insert(8) )
    {
        numberOfNodes = integerList.getNumValues();
        
        integerList.display();
        cout << "Insert success! " << endl;
        cout << "Number of nodes: "
             << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Error, could not insert value !!" << endl;
    }
    
    if( integerList.insert(30) )
    {
        numberOfNodes = integerList.getNumValues();
        
        integerList.display();
        cout << "Insert success! " << endl;
        cout << "Number of nodes: "
             << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Error, could not insert value !!" << endl;
    }
    
    if( integerList.insert(78) )
    {
        numberOfNodes = integerList.getNumValues();
        
        integerList.display();
        cout << "Insert success! " << endl;
        cout << "Number of nodes: "
             << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Error, could not insert value !!" << endl;
    }
    
    if (integerList.retrieve(retrieveValue1))
    {
        integerList.display();
        cout << "Value " << retrieveValue1 << " found!" << endl;
    }
    else
    {
        cout << "!! " << retrieveValue1 << " not found !!" << endl;
    }
    
    if (integerList.retrieve(retrieveValue2))
    {
        integerList.display();
        cout << "Value " << retrieveValue2 << " found!" << endl;
    }
    else
    {
        cout << "!! " << retrieveValue2 << " not found !!" << endl;;
    }
    
    if (integerList.retrieve(retrieveValue3))
    {
        integerList.display();
        cout << "Value " << retrieveValue3 << " found!" << endl;
    }
    else
    {
        cout << "!! " << retrieveValue3 << " not found !!" << endl;;
    }
    
    if (integerList.retrieve(retrieveValue4))
    {
        integerList.display();
        cout << "Value " << retrieveValue4 << " found!" << endl;
    }
    else
    {
        cout << "!! " << retrieveValue4 << " not found !!" << endl;;
    }
    
    
    if (integerList.viewFront(viewValue))
    {
        integerList.display();
        cout << "Front value is " << viewValue << endl;
    }
    else
    {
        cout << "!! Unable to view front !!" << endl;
    }
    
    if (integerList.viewRear(viewValue))
    {
        integerList.display();
        cout << "Rear value is " << viewValue << endl;
    }
    else
    {
        cout << "!! Unable to view rear !!" << endl;
    }
    
    if (integerList.remove(removeValue5))
    {
        numberOfNodes = integerList.getNumValues();
        integerList.display();
        cout << "Value removed: " << removeValue5 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue5 << " not found to be removed !!" << endl;
    }
    
    if (integerList.remove(removeValue1))
    {
        numberOfNodes = integerList.getNumValues();
        integerList.display();
        cout << "Value removed: " << removeValue1 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue1 << " not found to be removed !!" << endl;
    }
    
    if (integerList.remove(removeValue6))
    {
        numberOfNodes = integerList.getNumValues();
        integerList.display();
        cout << "Value removed: " << removeValue6 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue6 << " not found to be removed !!" << endl;
    }
    
    if (integerList.remove(removeValue2))
    {
        numberOfNodes = integerList.getNumValues();
        integerList.display();
        cout << "Value removed: " << removeValue2 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue2 << " not found to be removed !!" << endl;
    }
    
    if (integerList.remove(removeValue3))
    {
        numberOfNodes = integerList.getNumValues();
        integerList.display();
        cout << "Value removed: " << removeValue3 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue3 << " not found to be removed !!" << endl;
    }
   
    if (integerList.remove(removeValue4))
    {
        numberOfNodes = integerList.getNumValues();
        integerList.display();
        cout << "Value removed: " << removeValue4 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue4 << " not found to be removed !!" << endl;
    }
    
    if (integerList.remove(removeValue7))
    {
        numberOfNodes = integerList.getNumValues();
        cout << "Value removed: " << removeValue7 << endl;
        cout << "Number of nodes: " << numberOfNodes << endl;
    }
    else
    {
        cout << "!! Value " << removeValue7 << " not found to be removed !!" << endl;
    }
    
    
    if (integerList.isEmpty())
    {
        cout << "List is empty" << endl;
    }
    else
    {
        cout << "List is not empty" << endl;
    }
   
    return 0;
}

//*****************************************************************************************************
/*
 Number of nodes: 0
 List is empty
 List is not full
 !! 78 not found !!
 !! Value 8 not found to be removed !!
 [N1]: 50
 Insert success!
 Number of nodes: 1
 [N1]: 8   [N2]: 50
 Insert success!
 Number of nodes: 2
 [N1]: 8   [N2]: 30   [N3]: 50
 Insert success!
 Number of nodes: 3
 [N1]: 8   [N2]: 30   [N3]: 50   [N4]: 78
 Insert success!
 Number of nodes: 4
 [N1]: 8   [N2]: 30   [N3]: 50   [N4]: 78
 Value 8 found!
 [N1]: 8   [N2]: 30   [N3]: 50   [N4]: 78
 Value 50 found!
 [N1]: 8   [N2]: 30   [N3]: 50   [N4]: 78
 Value 78 found!
 !! 3 not found !!
 [N1]: 8   [N2]: 30   [N3]: 50   [N4]: 78
 Front value is 8
 [N1]: 8   [N2]: 30   [N3]: 50   [N4]: 78
 Rear value is 78
 !! Value 80 not found to be removed !!
 [N1]: 30   [N2]: 50   [N3]: 78
 Value removed: 8
 Number of nodes: 3
 !! Value 32 not found to be removed !!
 [N1]: 30   [N2]: 78
 Value removed: 50
 Number of nodes: 2
 [N1]: 30
 Value removed: 78
 Number of nodes: 1
 !! Value 10 not found to be removed !!
 Value removed: 30
 Number of nodes: 0
 List is empty
 */
