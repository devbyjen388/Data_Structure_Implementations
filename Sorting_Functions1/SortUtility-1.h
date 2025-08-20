//*****************************************************************************************************
//
//         File:              SortUtility.h
//
//         Student:           Jennifer Dinh
//
//         Assignment:        Program #11
//
//         Course Name:       Data Structures II
//
//         Course Number:     COSC 3100
//
//         Due:               April 25, 2025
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
#include <vector>

//*****************************************************************************************************

template <typename TYPE>
class SortUtility
{
    private:
        SortUtility() = delete;
        static void heapify (std::vector<TYPE>& arr, int n, int root);
        static TYPE findMax (std::vector<TYPE>& arr);
        static void countingSort(std::vector<TYPE>& arr, int unit);
        static int partition (TYPE arr[], size_t low, size_t high);
        static void merge(TYPE arr[], size_t left, size_t mid, size_t right);
    public:
        static void selectionSort (TYPE arr[], size_t size);
        static void insertionSort (TYPE arr[], size_t size);
        static void mergeSort (TYPE arr[], size_t left, size_t right);
        static void quickSort (TYPE arr[], size_t low, size_t high);
    
        static void heapSort(std::vector<TYPE>&arr);
        static void shellSort(std::vector<TYPE>&arr);
        static void radixSort(std::vector<TYPE>&arr);
        static void bucketSort(std::vector<TYPE>&arr);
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

    for(size_t i = 0; i < n1; i++)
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

template <typename TYPE>
TYPE SortUtility<TYPE> :: findMax(std::vector<TYPE>& arr)
{
    TYPE max = arr[0];
    
    for (size_t i = 0; i < arr.size(); i++)
    {
        if (max < arr[i])
            max = arr[i];
    }
    
    return max;
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE>::heapify(std::vector<TYPE>& arr, int n, int root)
{
    int largest = root,
        left = 2 * root + 1,
        right = 2 * root + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;
    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != root)
    {
        std::swap(arr[root], arr[largest]);
        heapify(arr, n, largest);
    }
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: heapSort(std::vector<TYPE>& arr)
{
    size_t n = arr.size();
    
    for(size_t i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }
    
    for (size_t i = n - 1; i > 0; i--)
    {
        std::swap(arr[0], arr[i]);
        heapify(arr, i ,0);
    }
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: shellSort(std::vector<TYPE>& arr)
{
    size_t n = arr.size();
    for (size_t gap = n/2; gap > 0; gap /= 2)
    {
        for (size_t i = gap; i < n; i++)
        {
            TYPE temp = arr[i];
            size_t j;
            
            for (j = i; j >= gap && arr[j - gap] > temp; j-=gap)
            {
                arr[j] = arr[j - gap];
            }
            
            arr[j] = temp;
        }
    }
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: radixSort(std::vector<TYPE>& arr)
{
    TYPE max = findMax(arr);
    
    for (int units = 1; max/units > 0; units *= 10)
    {
        countingSort(arr, units);
    }
}

//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE>::bucketSort(std::vector<TYPE>& arr)
{
    size_t n = arr.size();
    std::vector<std::vector<TYPE>> buckets(n);
    long long max = findMax(arr);
    
    for (int i = 0; i < n; i++)
    {
        int index = static_cast<int>(n * arr[i] / (max + 1));
        buckets[index].push_back(arr[i]);
    }
    
    for (int i = 0; i < n; i++)
    {
        sort(buckets[i].begin(), buckets[i].end());
    }
    
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        for (float num : buckets[i]) arr[index++] = num;
    }
}


//*****************************************************************************************************

template <typename TYPE>
void SortUtility<TYPE> :: countingSort(std::vector<TYPE>& arr, int unit)
{
    std::vector<TYPE> output(arr.size());
    std::vector<int> count(10, 0);
    
    for(int i = 0; i < arr.size(); i++)
    {
        int digit = (arr[i] / unit) % 10;
        count[digit]++;
    }
    
    for(int i = 1; i < 10; i++)
    {
        count[i] += count[i - 1];
    }
    
    for (int i =  arr.size() - 1; i >= 0; i--)
    {
        TYPE val = arr[i];
        int digit = (val / unit) % 10;
        output[--count[digit]] = val;
    }
    
    for (size_t i = 0; i < arr.size(); i++)
    {
        arr[i] = output[i];
    }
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


#endif


