#include "printVec.h"
#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

template<typename Comparable>
void bubbleSort(vector<Comparable> vec) {
    bool haveSwapped = true;
    while (haveSwapped) {
        haveSwapped = false;
        // TODO: make sure indices never go out of bounds of the vector
        // TODO: fix loop to not go through end of vector every time
        for (int i = 0; i < vec.size(); ++i) {
            // TODO: compare items at indices i and i+1 and swap if necessary
            // TODO: update haveSwapped
        }
        printVec(vec);
    }
}

template<typename Comparable>
void selectionSort(vector<Comparable> vec) {
    int swapIndex, i;
    for (swapIndex = 0; swapIndex < vec.size(); ++swapIndex) {
        // TODO: loop through vector starting at swapIndex and keep track of min
        // TODO: Swap min value into swapIndex spot in vector
        printVec(vec);
    }
}

template<typename Comparable>
void insertionSort(vector<Comparable> vec) {
    int unsortedStartIndex, insertIndex;
    Comparable toBeInserted;
    for (unsortedStartIndex = 1; unsortedStartIndex < vec.size(); ++unsortedStartIndex) {
        toBeInserted = vec[unsortedStartIndex];
        // TODO: loop to shift over the larger elements
        // TODO: put toBeInserted back into vec
        printVec(vec);
    }
}

template<typename Comparable>
void mergeSortRec(vector<Comparable> &vec, int startIndex, int endIndex) {
    // TODO: recursive base case
    // TODO: recursive calls
    // TODO: merge
}

template<typename Comparable>
void mergeSort(vector<Comparable> vec) {
    mergeSortRec(vec, 0, vec.size() - 1);
}

template<typename Comparable>
void quickSortUnstableRec(vector<Comparable> &vec, int startIndex, int endIndex) {
    // TODO: Recursive base case
    // TODO: Choose a partition element
    Comparable partition;
    // TODO: Loop through vec from startIndex to endIndex
    // TODO: Keep track of where the > partition elements start
    int i;
    int largerElementIndex;
    // TODO: Swap the partition element into place
    // TODO: Recursive calls for two halves
}

template<typename Comparable>
void quickSortUnstable(vector<Comparable> vec) {
    quickSortUnstableRec(vec, 0, vec.size() - 1);
}

template<typename Comparable>
void quickSortStableRec(vector<Comparable> &vec) {
    // TODO: Recursive base case
    // TODO: Choose a partition element
    Comparable partition;
    vector<Comparable> smaller, equal, larger;
    // TODO: Loop through vec and populate smaller, equal, larger
    int i;
    // TODO: Recursive calls
}

template<typename Comparable>
void quickSortStable(vector<Comparable> vec) {
    quickSortStableRec(vec);
}


// Note: Not a template function
void radixSort(vector<int> vec, int numDigits) {
    int iteration, i, digit, bucket, item;
    vector<vector<int>> buckets(10);
    for (iteration = 0; iteration < numDigits; ++iteration) {
        // Copy everything from vec into buckets
        for (i = 0; i < vec.size(); ++i) {
            digit = (vec[i] / int(pow(10, iteration)) % 10);
            buckets[digit].push_back(vec[i]);
        }
        // Copy everything from buckets back into vec
        i = 0;
        for (bucket = 0; bucket < buckets.size(); ++bucket) {
            for (item = 0; item < buckets[bucket].size(); ++item) {
                vec[i] = buckets[bucket][item];
                ++i;
            }
            buckets[bucket].clear();
        }
        printVec(vec);
    }
}
















