//*****************************************************************************************************
//
//         File:              TreeNode.h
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
//         This program defines TreeNode for AVLTree.
//
//         Other files required:
//                  1. AVLTree.h
//                  2. driver.cpp
//
//
//*****************************************************************************************************

#ifndef TREENODE_H
#define TREENODE_H

//*****************************************************************************************************

template <typename T>
struct TreeNode
{
    T data;
    int balanceFactor;
    TreeNode <T> * right;
    TreeNode <T> * left;

    TreeNode ();
    TreeNode (const T& d, int bF, TreeNode <T>* r = nullptr, TreeNode <T>* l = nullptr);
};

//*****************************************************************************************************

template <typename T>
TreeNode<T> :: TreeNode()
{
    data = 0;
    balanceFactor = 0;
    right = nullptr;
    left = nullptr;
}

//*****************************************************************************************************

template <typename T>
TreeNode<T> :: TreeNode (const T& d, int bF, TreeNode <T>* r, TreeNode <T> *l)
{
    data = d;
    balanceFactor = bF;
    right = r;
    left = l;
}

//*****************************************************************************************************

#endif

//*****************************************************************************************************
