//*****************************************************************************************************
//
//         File:              driver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #10
//
//         Course Name:       Data Structures II
//
//         Course Number:     COSC 3100
//
//         Due:               April 15, 2025
//
//
//         This program tests the sort utility class.
//
//         Other files required:
//                  1. SortUtility.h
//                  2. numbers.txt
//                  3. sorted_numbers.txt
//
//
//*****************************************************************************************************

#include "SortUtility.h"
#include <iostream>
#include <chrono>
#include <fstream>
using namespace std::chrono;

//*****************************************************************************************************

void displayArray(const int arr[], int size);
void scrambleArray(int arr[], int size = 10);

//*****************************************************************************************************

int main()
{
    int arr[10];
    std::string dashes(40, '-');
    std::vector<int> originalNums;
    std::vector<int> copyNums;

    std::cout << dashes << std::endl;
    scrambleArray(arr);
    auto start = high_resolution_clock::now();
    SortUtility<int>::selectionSort(arr, 10);
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    std::cout << "After: ";
    displayArray(arr, 10);
    std::cout << "Selection Sort time: " << duration.count() << " nanoseconds\n" << std::endl;
    std::cout << dashes << std::endl;
    
    scrambleArray(arr);
    auto start1 = high_resolution_clock::now();
    SortUtility<int>::insertionSort(arr, 10);
    auto stop1 = high_resolution_clock::now();
    auto duration1 = duration_cast<nanoseconds>(stop1 - start1);
    std::cout << "After: ";
    displayArray(arr, 10);
    std::cout << "Insertion Sort time: " << duration1.count() << " nanoseconds\n" << std::endl;
    std::cout << dashes << std::endl;
    
    scrambleArray(arr);
    auto start2 = high_resolution_clock::now();
    SortUtility<int>::mergeSort(arr, 0, 9);
    auto stop2 = high_resolution_clock::now();
    auto duration2 = duration_cast<nanoseconds>(stop2 - start2);
    std::cout << "After: ";
    displayArray(arr, 10);
    std::cout << "Merge Sort time: " << duration2.count() << " nanoseconds\n" << std::endl;
    std::cout << dashes << std::endl;
    
    scrambleArray(arr);
    auto start3 = high_resolution_clock::now();
    SortUtility<int>::quickSort(arr, 0, 9);
    auto stop3 = high_resolution_clock::now();
    auto duration3 = duration_cast<nanoseconds>(stop3 - start3);
    std::cout << "After: ";
    displayArray(arr, 10);
    std::cout << "Quick Sort time: " << duration3.count() << " nanoseconds\n" << std::endl;
    std::cout << dashes << std::endl;
    
    std::ifstream inputFile("numbers.txt");
    std::ofstream outputFile("sorted_numbers.txt");
    
    if(!inputFile)
    {
        std::cout << "Could not open file." << std::endl;
    }
    else
    {
        int num;
        
        while(inputFile >> num)
        {
            originalNums.push_back(num);
        }
        
        copyNums = originalNums;
        
        inputFile.close();
    }
    
    if(!outputFile)
    {
        std::cout << "Could not open and output to file." << std::endl;
    }
    else
    {
        outputFile << dashes << std::endl;
        auto start4 = high_resolution_clock::now();
        SortUtility<int>::selectionSort(copyNums.data(), copyNums.size());
        auto stop4 = high_resolution_clock::now();
        auto duration4 = duration_cast<microseconds>(stop4 - start4);
        outputFile << "Selection Sort time: " << duration4.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        copyNums = originalNums;
        
        auto start5 = high_resolution_clock::now();
        SortUtility<int>::insertionSort(copyNums.data(), copyNums.size());
        auto stop5 = high_resolution_clock::now();
        auto duration5 = duration_cast<microseconds>(stop5 - start5);
        outputFile << "Insertion Sort time: " << duration5.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        copyNums = originalNums;
        
        auto start6 = high_resolution_clock::now();
        SortUtility<int>::mergeSort(copyNums.data(), 0, copyNums.size() - 1);
        auto stop6 = high_resolution_clock::now();
        auto duration6 = duration_cast<microseconds>(stop6 - start6);
        outputFile << "Merge Sort time: " << duration6.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        copyNums = originalNums;
        
        auto start7 = high_resolution_clock::now();
        SortUtility<int>::quickSort(copyNums.data(), 0, copyNums.size() - 1);
        auto stop7 = high_resolution_clock::now();
        auto duration7 = duration_cast<microseconds>(stop7 - start7);
        outputFile << "Quick Sort time: " << duration7.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        outputFile.close();
    }
    
    return 0;
}

//*****************************************************************************************************

void displayArray(const int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        std:: cout << arr[i] << " ";
    }
    
    std::cout << std::endl;
}

//*****************************************************************************************************

void scrambleArray (int arr[], int size)
{
    int temp[10] = {99, 57, 83, 29, 46, 91, 68, 34, 77, 55};

    std::cout << "Before: ";

    for(int i = 0; i < size; i++)
    {
        arr[i] = temp[i];
        std::cout << arr[i] << " ";
    }
    
    std::cout << std::endl;
}

//*****************************************************************************************************
/*
 ----------------------------------------
 Before: 99 57 83 29 46 91 68 34 77 55
 After: 29 34 46 55 57 68 77 83 91 99
 Selection Sort time: 458 nanoseconds

 ----------------------------------------
 Before: 99 57 83 29 46 91 68 34 77 55
 After: 29 34 46 55 57 68 77 83 91 99
 Insertion Sort time: 250 nanoseconds

 ----------------------------------------
 Before: 99 57 83 29 46 91 68 34 77 55
 After: 29 34 46 55 57 68 77 83 91 99
 Merge Sort time: 1125 nanoseconds

 ----------------------------------------
 Before: 99 57 83 29 46 91 68 34 77 55
 After: 29 34 46 55 57 68 77 83 91 99
 Quick Sort time: 333 nanoseconds

 ----------------------------------------
 */
