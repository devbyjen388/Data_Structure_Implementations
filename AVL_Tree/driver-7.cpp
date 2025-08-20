//*****************************************************************************************************
//
//         File:              driver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #8
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3100
//
//         Due:               March 25, 2025
//
//
//         This program tests the AVLTree class.
//
//         Other files required:
//                  1. TreeNode.h
//                  2. AVLTree.h
//
//
//*****************************************************************************************************

#include "AVLTree.h"

//*****************************************************************************************************

int main()
{
    AVLTree<int> nums;
    int temp[] = {10, 20, 30, 35, 40, 50, 25};
    int r1 = 55,
        r2 = 10;

    for(int i = 0; i < 7; i++)
    {
        nums.insert(temp[i]);
    }
    
    cout << "height of tree: " << nums.height() << endl;
    
    if(nums.retrieve(r2))
    {
        cout << r2 << " found in tree" << endl;
    }
    else
    {
        cout << r2 << " not found in tree" << endl;
    }

    if(nums.retrieve(r1))
    {
        cout << r1 << " found in tree" << endl;
    }
    else
    {
        cout << r1 << " not found in tree" << endl;
    }
    
    cout << "inorder traversal: ";
    nums.inorder();
    cout << "\npreorder traversal: ";
    nums.preOrder();
    cout << "\npostorder traversal: ";
    nums.postOrder();
    cout << endl;
    cout << "remove one by one in the original order: " << endl;
    
    for (int i = 0; i < 7; i++)
    {
        nums.remove(temp[i]);
        nums.inorder();
        cout << endl;
    }
    
    if(nums.retrieve(r1))
    {
        cout << r1 << " found in tree" << endl;
    }
    else
    {
        cout << r1 << " not found in tree" << endl;
    }
    
    if(nums.retrieve(r2))
    {
        cout << r2 << " found in tree" << endl;
    }
    else
    {
        cout << r2 << " not found in tree" << endl;
    }

    return 0;
}

//*****************************************************************************************************
/*
 height of tree: 3
 10 found in tree
 55 not found in tree
 inorder traversal: 10 20 25 30 35 40 50
 preorder traversal: 35 20 10 30 25 40 50
 postorder traversal: 10 25 30 20 50 40 35
 remove one by one in the original order:
 20 25 30 35 40 50
 25 30 35 40 50
 25 35 40 50
 25 40 50
 25 50
 25

 55 not found in tree
 10 not found in tree
 */

