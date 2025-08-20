//*****************************************************************************************************
//
//         File:              Huffman.h
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #9
//
//         Course Name:       Data Structures II
//
//         Course Number:     COSC 3100
//
//         Due:               April 4, 2025
//
//
//         This program defines Huffman class.
//
//         Other files required:
//                  1. driver.cpp
//
//
//*****************************************************************************************************

#ifndef HUFFMAN_H
#define HUFFMAN_H

//*****************************************************************************************************

#include<iostream>
#include <map>
using namespace std;

//*****************************************************************************************************

class Huffman
{
    private:
        struct Node
        {
            char letter;
            int frequency;
            Node* left;
            Node* right;
            Node(char l, int f) : letter(l), frequency(f), left(nullptr), right(nullptr) {}
        };
        string code;
        map<char, int> frequencies;
        Node* root;

        void calculateFrequencies();
        void buildTree();
        void generateCodes(Node* node, string str, map<char, string>& huffmanCodes);
        void deleteTree(Node * node);

    public:
        Huffman(const string& text = "") : code(text), root(nullptr) {};
        ~Huffman();
        string encode();
        void decode(const string& encodedText);

};

//*****************************************************************************************************

void Huffman:: calculateFrequencies()
{
    for(char c: code)
    {
        frequencies[c]++;
    }
}

//*****************************************************************************************************

void Huffman:: buildTree()
{
    multimap <int, Node*> nodes;

    for (auto c: frequencies)
    {
        nodes.insert({c.second, new Node(c.first, c.second)});
    }

    while(nodes.size() > 1)
    {
        auto it = nodes.begin();
        Node * left = it-> second;
        nodes.erase(it);

        auto it2 = nodes.begin();
        Node * right = it2-> second;
        nodes.erase(it2);

        Node* parent = new Node('\0', left->frequency + right->frequency);
        parent-> right = right;
        parent-> left = left;

        nodes.insert({parent-> frequency, parent});
    }

    root = nodes.begin()-> second;
}

//*****************************************************************************************************

void Huffman:: generateCodes(Node* node, string str, map<char, string>& huffmanCodes)
{
    if(node != nullptr)
    {
        if(node->letter != '\0')
        {
            huffmanCodes[node->letter] = str;
        }

        generateCodes(node->left, str + "0", huffmanCodes);
        generateCodes(node->right, str + "1",huffmanCodes);
    }
}

//*****************************************************************************************************

void Huffman:: deleteTree(Node * node)
{
    if (node != nullptr)
    {
        deleteTree(node->right);
        deleteTree(node->left);
        delete node;
    }
}

//*****************************************************************************************************

Huffman:: ~Huffman()
{
    deleteTree(root);
}

//*****************************************************************************************************

string Huffman:: encode()
{
    map<char, string> huffmanCodes;
    map<char, string> :: iterator it;
    string encodedText;
    
    calculateFrequencies();
    buildTree();
    generateCodes(root, "", huffmanCodes);

    for(char c : code)
    {
        encodedText += huffmanCodes[c];
    }
    
    return encodedText;
}

//*****************************************************************************************************

void Huffman:: decode(const string& encodedText)
{
    if (root == nullptr)
        return;
    
    Node * pCur = root;

    for(char c: encodedText)
    {
        if(c == '0')
            pCur = pCur->left;
        else
            pCur = pCur->right;

        if(pCur->left == nullptr && pCur->right == nullptr)
        {
            cout << pCur->letter;
            pCur = root;
        }
    }
}

//*****************************************************************************************************

#endif
