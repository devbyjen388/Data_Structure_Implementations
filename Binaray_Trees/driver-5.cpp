//*****************************************************************************************************
//
//         File:              driver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #6
//
//         Course Name:       Data Structures I
//
//         Course Number:     COSC 3100
//
//         Due:               Febuary 26, 2025
//
//
//         This program defines BinaryTree class.
//
//         Other files required:
//                  1. TreeNode.h
//                  2. BinaryTree.h
//                      
//
//*****************************************************************************************************

#include "BinaryTree.h"

//*****************************************************************************************************

int main()
{
    BinaryTree<int> tree;
    tree.insert(10);
    tree.insert(5);
    tree.insert(20);
    tree.insert(15);
    tree.insert(3);
    tree.insert(7);
    tree.insert(17);

    cout << "Inorder Traversal: ";
    tree.inorder();
    
    cout << "\nPreorder Traversal: ";
    tree.preorder();

    cout <<"\nPostorder Traversal: ";
    tree.postorder();

    cout << "\nTree Height: " << tree.height();

    cout << "\nTotal Nodes: " << tree.numNodes();

    cout << "\nTotal Leaves: " << tree.numLeaves();
 
    return 0;
}

//*****************************************************************************************************
/*
Inorder Traversal: 3 5 7 10 15 17 20 
Preorder Traversal: 10 5 3 7 20 15 17 
Postorder Traversal: 3 7 5 17 15 20 10 
Tree Height: 4
Total Nodes: 7
Total Leaves: 3                                                                     
*/