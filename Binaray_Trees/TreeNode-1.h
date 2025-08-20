//*****************************************************************************************************
//
//         File:              TreeNode.h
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
//         This program defines TreeNode class.
//
//         Other files required:
//                  1. BinaryTree.h
//                  2. driver.cpp
//
//*****************************************************************************************************

#ifndef TREENODE_H
#define TREENODE_H

//*****************************************************************************************************

template <typename T>
struct TreeNode
{
    T data;
    TreeNode <T> * right;
    TreeNode <T> * left;

    TreeNode ();
    TreeNode (const T& d, TreeNode <T>* r = nullptr, TreeNode <T>* l = nullptr);
};

//*****************************************************************************************************

template <typename T>
TreeNode<T> :: TreeNode()
{
    data = 0;
    right = nullptr;
    left = nullptr;
}

//*****************************************************************************************************

template <typename T>
TreeNode<T> :: TreeNode (const T& d, TreeNode <T>* r, TreeNode <T> *l)
{
    data = d;
    right = r;
    left = l;
}

//*****************************************************************************************************

#endif

//*****************************************************************************************************