//*****************************************************************************************************
//
//         File:              driver.cpp
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #11
//
//         Course Name:       Data Structures II
//
//         Course Number:     COSC 3100
//
//         Due:               April 24, 2025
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
#include <vector>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <fstream>
using namespace std::chrono;

//*****************************************************************************************************

void makeRandomArray (std::vector<int>& arr);
void display (std::vector<int>& arr);

//*****************************************************************************************************

int main()
{
    std::vector<int> nums(10);
    std::vector<long long> originalNums;
    std::vector<long long> copyNums;
    std::string dashes(40, '-');
    
    std::cout << dashes << std::endl;
    makeRandomArray(nums);
    auto start = high_resolution_clock::now();
    SortUtility<int>::heapSort(nums);
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(stop - start);
    std::cout << "After: ";
    display(nums);
    std::cout << "Heap Sort time: " << duration.count() << " nanoseconds\n";
    std::cout << dashes << std::endl;
    
    makeRandomArray(nums);
    auto start1 = high_resolution_clock::now();
    SortUtility<int>::shellSort(nums);
    auto stop1 = high_resolution_clock::now();
    auto duration1 = duration_cast<nanoseconds>(stop1 - start1);
    std::cout << "After: ";
    display(nums);
    std::cout << "Shell Sort time: " << duration1.count() << " nanoseconds\n";
    std::cout << dashes << std::endl;
    
    makeRandomArray(nums);
    auto start2 = high_resolution_clock::now();
    SortUtility<int>::radixSort(nums);
    auto stop2 = high_resolution_clock::now();
    auto duration2 = duration_cast<nanoseconds>(stop2 - start2);
    std::cout << "After: ";
    display(nums);
    std::cout << "Radix Sort time: " << duration2.count() << " nanoseconds\n";
    std::cout << dashes << std::endl;
    
    makeRandomArray(nums);
    auto start3 = high_resolution_clock::now();
    SortUtility<int>::bucketSort(nums);
    auto stop3 = high_resolution_clock::now();
    auto duration3 = duration_cast<nanoseconds>(stop3 - start3);
    std::cout << "After: ";
    display(nums);
    std::cout << "Bucket Sort time: " << duration3.count() << " nanoseconds\n";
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
        SortUtility<long long>::heapSort(copyNums);
        auto stop4 = high_resolution_clock::now();
        auto duration4 = duration_cast<microseconds>(stop4 - start4);
        outputFile << "Heap Sort time: " << duration4.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        copyNums = originalNums;
        
        auto start5 = high_resolution_clock::now();
        SortUtility<long long>::shellSort(copyNums);
        auto stop5 = high_resolution_clock::now();
        auto duration5 = duration_cast<microseconds>(stop5 - start5);
        outputFile << "Shell Sort time: " << duration5.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        copyNums = originalNums;
        
        auto start6 = high_resolution_clock::now();
        SortUtility<long long>::radixSort(copyNums);
        auto stop6 = high_resolution_clock::now();
        auto duration6 = duration_cast<microseconds>(stop6 - start6);
        outputFile << "Radix Sort time: " << duration6.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        copyNums = originalNums;
        
        auto start7 = high_resolution_clock::now();
        SortUtility<long long>::bucketSort(copyNums);
        auto stop7 = high_resolution_clock::now();
        auto duration7 = duration_cast<microseconds>(stop7 - start7);
        outputFile << "Bucket Sort time: " << duration7.count() << " microseconds\n" << std::endl;
        outputFile << dashes << std::endl;
        
        outputFile.close();
    }
    
    return 0;
}

//*****************************************************************************************************

void makeRandomArray (std::vector<int>& arr)
{
    arr.clear();
    arr.resize(10);
    
    srand(static_cast<unsigned int>(time(0)));
    
    std::cout << "Before: ";
    for (int i = 0; i < 10; i++)
    {
        arr[i] = rand() % 100 + 1;
        std::cout << arr[i] << " ";
    }
    
    std::cout << std::endl;
}

//*****************************************************************************************************

void display (std::vector<int>& arr)
{
    for (int num: arr)
    {
        std::cout << num << " ";
    }
    
    std::cout << std::endl;
}

//*****************************************************************************************************
/*
 ----------------------------------------
 Before: 28 89 34 89 73 22 97 35 21 12
 After: 12 21 22 28 34 35 73 89 89 97
 Heap Sort time: 834 nanoseconds
 ----------------------------------------
 Before: 28 89 34 89 73 22 97 35 21 12
 After: 12 21 22 28 34 35 73 89 89 97
 Shell Sort time: 458 nanoseconds
 ----------------------------------------
 Before: 28 89 34 89 73 22 97 35 21 12
 After: 12 21 22 28 34 35 73 89 89 97
 Radix Sort time: 2041 nanoseconds
 ----------------------------------------
 Before: 28 89 34 89 73 22 97 35 21 12
 After: 12 21 22 28 34 35 73 89 89 97
 Bucket Sort time: 7041 nanoseconds
 ----------------------------------------
 */
