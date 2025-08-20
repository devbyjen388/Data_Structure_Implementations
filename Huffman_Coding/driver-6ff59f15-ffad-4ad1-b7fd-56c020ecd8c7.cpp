//*****************************************************************************************************
//
//         File:              driver.cpp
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
//         This program tests the Huffman class.
//
//         Other files required:
//                  1. Huffman.h
//
//
//*****************************************************************************************************

#include "Huffman.h"

//*****************************************************************************************************

int main()
{
    string str;
    string encodedText;
    
    cout << "Enter a string: ";
    cin >> str;
    Huffman huffmanTree(str);
    
    cout << "Encoded string: ";
    encodedText = huffmanTree.encode();
    cout << encodedText;
    cout << endl;
    
    cout << "Decoded string: ";
    huffmanTree.decode(encodedText);
    
    return 0;
}

//*****************************************************************************************************
/*
 Enter a string: MUFFMAN
 Encoded string: 1000010110110111
 Decoded string: MUFFMAN
 */
