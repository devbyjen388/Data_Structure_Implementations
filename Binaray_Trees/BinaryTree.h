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
//         This program defines BinaryTree class.
//
//         Other files required:
//                  1. TreeNode.h
//                  2. driver.cpp
//                      
//
//*****************************************************************************************************

#ifndef BINARYTREE_H
#define BINARY TREE_H

#include "TreeNode.h"
#include <iostream>
#include <algorithm>
using namespace std;
//*****************************************************************************************************

template <typename T>
class BinaryTree
{
    private: 
        TreeNode<T> * root;
        void removeTreeHelper (TreeNode<T> * r);
        void insertHelper (TreeNode<T> *& r, const T& item); //good
        int height (TreeNode<T>* r)const;
        void inorder (TreeNode<T> * r, ostream& os) const; // good
        void preorder(TreeNode <T>* r, ostream& os) const;
        void postorder (TreeNode<T>* r, ostream& os) const;
        int numNodes(TreeNode<T>* r) const;
        int numLeaves(TreeNode<T>* r) const;
    public:
        BinaryTree();  //good
        ~BinaryTree(); // good
        void insert (const T& item); //good
        int height() const;
        void inorder(ostream& os = cout) const; // goodd
        void preorder(ostream& os = cout) const;
        void postorder(ostream& os = cout) const;
        int numNodes() const;
        int numLeaves() const;
};

//*****************************************************************************************************

template <typename T>
BinaryTree<T> :: BinaryTree()
{
    root = nullptr;
}

//*****************************************************************************************************

template <typename T>
BinaryTree<T> :: ~BinaryTree()
{
    removeTreeHelper(root);
    root = nullptr;
}

//*****************************************************************************************************

template <typename T>
void BinaryTree<T> :: removeTreeHelper (TreeNode<T> * r)
{
    if (r != nullptr)
    {
        removeTreeHelper(r -> left);
        removeTreeHelper(r -> right);
        delete r;
    }
}

//*****************************************************************************************************

template <typename T>
void BinaryTree<T>::insertHelper (TreeNode<T> *& r, const T& item)
{
    if (r == nullptr)
        r  = new TreeNode <T> (item, nullptr, nullptr);
    else if (item < r -> data)
        insertHelper (r -> left, item);
    else 
        insertHelper (r -> right, item);
}

//**********************************************************************************************

template <typename T>
void BinaryTree<T>::insert (const T& item)
{
    insertHelper(root, item);
}

//**********************************************************************************************

template <typename T>
void BinaryTree<T>::inorder(TreeNode<T>* r, ostream& os) const
{
    if (r != nullptr)
    {
        inorder(r -> left, os);
        os << r -> data << " ";
        inorder(r -> right, os);
    }
}

//**********************************************************************************************

template <typename T>
void BinaryTree<T>::inorder(ostream& os) const
{
    inorder(root, os);
}

//**********************************************************************************************

template <typename T>
void BinaryTree<T>::preorder(ostream & os) const
{
    preorder(root, os);
}
//**********************************************************************************************

template <typename T>
void BinaryTree<T>::preorder(TreeNode<T>* r, ostream & os) const
{
    if(r != nullptr)
    {
        os << r -> data << " ";
        preorder(r -> left, os);
        preorder(r -> right, os);
    }
}

//**********************************************************************************************

template <typename T>
void BinaryTree<T>:: postorder(TreeNode<T>* r, ostream & os) const
{
    if(r != nullptr)
    {
        postorder(r -> left, os);
        postorder(r -> right, os);
        os << r -> data << " ";
    }
}

//**********************************************************************************************

template <typename T>
void BinaryTree<T>::postorder(ostream & os) const
{
    postorder(root, os);
}

//**********************************************************************************************

template <typename T>
int BinaryTree<T>::height (TreeNode<T>* r) const
{
    if (r == nullptr) 
        return 0;
    else
        return 1 + max(height(r-> left), height(r -> right));
}

//**********************************************************************************************

template <typename T>
int BinaryTree<T>::height () const
{
    return height (root);
}

//**********************************************************************************************

template <typename T>
int BinaryTree<T>::numNodes() const
{
    return numNodes(root);
}

//**********************************************************************************************

template <typename T>
int BinaryTree<T>::numNodes(TreeNode<T>* r) const
{
    if(r == nullptr) 
        return 0;
    return 1 + numNodes(r -> left) + numNodes(r -> right);
}

//**********************************************************************************************

template <typename T>
int BinaryTree<T>::numLeaves(TreeNode<T>* r) const
{
    if (r == nullptr) 
        return 0;
    if (r-> left == nullptr && r-> right == nullptr)
        return 1;
    
    return numLeaves(r -> left) + numLeaves(r -> right);
}

//**********************************************************************************************

template <typename T>
int BinaryTree<T>::numLeaves() const
{
    return numLeaves(root);
}

//**********************************************************************************************

#endif 