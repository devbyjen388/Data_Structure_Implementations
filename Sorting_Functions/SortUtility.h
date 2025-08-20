//*****************************************************************************************************
//
//         File:              SortUtility.h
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
//         This program declares the utility class.
//
//         Other files required:
//                  1. driver.cpp
//                  2. numbers.txt
//                  3. sorted_numbers.txt
//
//
//*****************************************************************************************************

#ifndef SORTUTILITY_H
#define SORTUTILITY_H

#include <utility>

//*****************************************************************************************************

template <typename TYPE>
class SortUtility
{
    private:
        SortUtility() = delete;
        static int partition (TYPE arr[], size_t low, size_t high);
        static void merge(TYPE arr[], size_t left, size_t mid, size_t right);
    public:
        static void selectionSort (TYPE arr[], size_t size);
        static void insertionSort (TYPE arr[], size_t size);
        static void mergeSort (TYPE arr[], size_t left, size_t right);
        static void quickSort (TYPE arr[], size_t low, size_t high);
};

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: selectionSort(TYPE arr[], size_t size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < size; j++)
        {
            if (arr[minIndex] > arr[j])
                minIndex = j;
        }

        if (minIndex != i)
        {
            std::swap(arr[i], arr[minIndex]);
        }
    }
}

//*****************************************************************************************************

template<typename TYPE>
void SortUtility<TYPE> :: insertionSort(TYPE arr[], size_t size)
{
    for (int i = 1; i < size; i++)
    {
        TYPE key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: merge (TYPE arr[], size_t left, size_t mid, size_t right)
{
    size_t n1 = mid - left + 1,
           n2 = right - mid;

    TYPE * temp1 = new TYPE[n1];
    TYPE * temp2 = new TYPE[n2];

    for(int i = 0; i < n1; i++)
    {
        temp1[i] = arr[left + i];
    }

    for(int i = 0; i < n2; i++)
    {
        temp2[i] = arr[mid + 1 + i];
    }
    
    size_t i = 0,
           j = 0,
           k = left;

    while (i < n1 && j < n2)
    {
        if (temp1[i] <= temp2[j])
        {
            arr[k++] = temp1[i++];
        }
        else
        {
            arr[k++] = temp2[j++];
        }
    }

    while (i < n1)
    {
        arr[k++] = temp1[i++];
    }

    while (j < n2)
    {
        arr[k++] = temp2[j++];
    }

    delete [] temp1;
    delete [] temp2;
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: mergeSort (TYPE arr[], size_t left, size_t right)
{
    if (left < right)
    {
        size_t mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        merge(arr, left, mid, right);
    }
}

//*****************************************************************************************************

template <typename TYPE>
int SortUtility<TYPE> :: partition(TYPE arr[], size_t low, size_t high)
{
    TYPE pivot = arr[high];
    size_t i = low - 1;

    for (size_t j = low; j < high; j++)
    {
        if (arr[j] <= pivot)
        {
            std::swap(arr[j], arr[++i]);
        }
    }

    std::swap(arr[i+1], arr[high]);

    return (i + 1);
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: quickSort(TYPE arr[], size_t low, size_t high)
{
    if (low < high)
    {
        int pivotIndex = partition(arr, low, high);

        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

//*****************************************************************************************************

#endif


