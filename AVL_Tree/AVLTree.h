//*****************************************************************************************************
//
//         File:              AVLTree.h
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
//         This program defines AVLTree class.
//
//         Other files required:
//                  1. TreeNode.h
//                  2. driver.cpp
//
//
//*****************************************************************************************************

#ifndef AVLTREE_H
#define AVLTREE_H

//*****************************************************************************************************

#include "TreeNode.h"
#include <iostream>
#include <algorithm>
using namespace std;

//*****************************************************************************************************

template <typename T>
class AVLTree
{
   private:
        TreeNode<T>* root;
        TreeNode<T>* rotateLeft(TreeNode<T>* k1);
        TreeNode<T>* rotateRight(TreeNode<T>* k1);
        TreeNode<T>* insert_helper(TreeNode<T>* r, const T& item);
        TreeNode<T>* remover_helper(TreeNode<T>* r, const T& item);
        void removeTreeHelper (TreeNode<T> * r);
        TreeNode<T>* findMin(TreeNode<T>* node) const;
        bool retrieve_helper(TreeNode<T>* root, T & key) const;
        void inOrderTraversal(TreeNode<T>* r, ostream& os) const;
        void preOrderTraversal(TreeNode<T>* r, ostream& os) const;
        void postOrderTraversal(TreeNode<T>* r, ostream& os) const;
        int height(TreeNode<T>* r) const;
        int getBalance(TreeNode<T>* r) const;
    public:
        AVLTree();
        ~AVLTree();
        void insert(const T& item);
        void remove(const T& item);
        bool retrieve(T& item) const;
        int height() const;
        void inorder(ostream& os = cout) const;
        void preOrder(ostream& os = cout) const;
        void postOrder(ostream& os = cout) const;
};

//*****************************************************************************************************

template <typename T>
AVLTree<T> :: AVLTree()
{
    root = nullptr;
}

//*****************************************************************************************************

template <typename T>
AVLTree<T> :: ~AVLTree()
{
    removeTreeHelper(root);
    root = nullptr;
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: removeTreeHelper (TreeNode<T> * r)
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
TreeNode<T>* AVLTree<T> :: remover_helper (TreeNode<T>* r, const T& item)
{
    if(r == nullptr) return nullptr;

    if(item > r-> data)
    {
        r->right = remover_helper(r->right, item);
    }
    else if (item < r-> data)
    {
        r->left = remover_helper(r->left, item);
    }
    else
    {
        if (r->left == nullptr && r->right == nullptr)
        {
            delete r;
            return nullptr;
        }
        else if (r->left != nullptr && r->right != nullptr)
        {
            TreeNode<T>* successor = findMin(r->right);
            r->data = successor->data;
            r->right = remover_helper(r->right, successor->data);
        }
        else if (r-> right != nullptr)
        {
            TreeNode<T>* temp = r->right;
            delete r;
            return temp;
        }
        else
        {
            TreeNode<T>* temp = r->left;
            delete r;
            return temp;
        }
    }

    r->balanceFactor = getBalance(r);

    if (r->balanceFactor > 1)
    {
        if (item < r->left->data)
        {
            return rotateRight(r);
        }

        else {
            r->left = rotateLeft(r->left);
            return rotateRight(r);
        }
    }

    if (r->balanceFactor < -1)
    {
        if (item > r->right->data)
        
            return rotateLeft(r);
        else {
            r->right = rotateRight(r->right);
            return rotateLeft(r);
        }
    }

    return r;
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: remove(const T& item)
{
    root = remover_helper(root, item);
}

//*****************************************************************************************************

template <typename T>
TreeNode<T>* AVLTree<T> :: insert_helper(TreeNode<T>* r, const T& item)
{
    if (r == nullptr)
        return new TreeNode<T>(item, 0, nullptr, nullptr);
    
    if(item < r->data)
    {
        r->left = insert_helper(r->left, item);
    }
    else if (item > r->data)
    {
        r->right = insert_helper(r->right, item);
    }
    else
    {
        return root;
    }

    r->balanceFactor = getBalance(r);
    
    if (r->balanceFactor > 1)
    {
        if (item < r->left->data)
        {
            return rotateRight(r);
        }
        else {
            r->left = rotateLeft(r->left);
            return rotateRight(r);
        }
    }

    if (r->balanceFactor < -1)
    {
        if (item > r->right->data)
        {
            return rotateLeft(r);
        }
        else
        {
            r->right = rotateRight(r->right);
            return rotateLeft(r);
        }
    }

    return r;
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: insert(const T& item)
{
    root = insert_helper(root, item);
}

//*****************************************************************************************************

template <typename T>
TreeNode<T>* AVLTree<T> :: rotateLeft(TreeNode<T>* oldRoot)
{
    TreeNode<T>* newRoot = oldRoot -> right;

    oldRoot-> right = newRoot-> left;
    newRoot-> left = oldRoot;
    
    oldRoot->balanceFactor = height(oldRoot->left) - height(oldRoot->right);
    newRoot->balanceFactor = height(newRoot->left) - height(newRoot->right);

    return newRoot;
}

//*****************************************************************************************************

template <typename T>
TreeNode<T>* AVLTree<T> :: rotateRight(TreeNode<T>* oldRoot)
{
    TreeNode<T>* newRoot = oldRoot -> left;

    oldRoot-> left = newRoot-> right;
    newRoot-> right = oldRoot;
    
    oldRoot->balanceFactor = height(oldRoot->left) - height(oldRoot->right);
    newRoot->balanceFactor = height(newRoot->left) - height(newRoot->right);

    return newRoot;
}

//*****************************************************************************************************

template <typename T>
TreeNode<T>* AVLTree<T> :: findMin(TreeNode<T>* node) const
{
    if (node == nullptr) return nullptr;

    while (node-> left != nullptr)
    {
        node = node-> left;
    }

    return node;
}

//*****************************************************************************************************

template <typename T>
int AVLTree<T> :: height (TreeNode<T>* r) const
{
    if(r == nullptr)
        return -1;
    else
        return (1 + max(height(r-> left), height(r-> right)));
}

//*****************************************************************************************************

template <typename T>
int AVLTree<T> :: height() const
{
    return (height(root));
}

//*****************************************************************************************************

template <typename T>
bool AVLTree<T> :: retrieve_helper(TreeNode<T>* r, T& key) const
{
    if(r == nullptr) return false;

    if(r-> data == key)
        return true;
    
    if(key < r->data)
    {
        return retrieve_helper(r-> left, key);
    }
    else
    {
        return retrieve_helper(r-> right, key);
    }
}

//*****************************************************************************************************

template <typename T>
bool AVLTree<T> :: retrieve(T& key) const
{
    return (retrieve_helper(root, key));
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: inOrderTraversal(TreeNode<T>*  r, ostream& os) const
{
    if(r != nullptr)
    {
        inOrderTraversal(r-> left, os);
        os << r-> data << " ";
        inOrderTraversal(r-> right, os);
    }
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: inorder(ostream& os) const
{
    inOrderTraversal(root, os);
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: preOrderTraversal(TreeNode<T>* r, ostream& os) const
{
    if(r != nullptr)
    {
        os << r-> data << " ";
        preOrderTraversal(r-> left, os);
        preOrderTraversal(r-> right, os);
    }
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: preOrder(ostream& os) const
{
    preOrderTraversal(root, os);
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: postOrderTraversal(TreeNode<T>* r, ostream& os) const
{
    if(r != nullptr)
    {
        postOrderTraversal(r-> left, os);
        postOrderTraversal(r-> right, os);
        os << r-> data << " ";
    }
}

//*****************************************************************************************************

template <typename T>
void AVLTree<T> :: postOrder(ostream& os) const
{
    postOrderTraversal(root, os);
}

//*****************************************************************************************************

template <typename T>
int AVLTree<T> :: getBalance(TreeNode<T>* r) const
{
    return (height(r->left) - height(r->right));
}


#endif 
