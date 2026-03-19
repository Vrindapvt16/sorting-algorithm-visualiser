#include <iostream>
#include <vector>
#include "sorting.h"

// selection_sort.cpp
// Implements Selection Sort with step-by-step
// visualisation.
//
// How it works:
// We divide the array into a sorted part
// (left) and unsorted part (right). In each
// pass we find the MINIMUM element in the
// unsorted part and swap it to the front.
//
// Time Complexity:
//   Best Case:    O(n²)
//   Average Case: O(n²)
//   Worst Case:   O(n²)


void selectionSort(std::vector<int> arr) {

    int n = arr.size();
    int swaps = 0;
    int comparisons = 0;

    std::cout << "\n── SELECTION SORT \n";
    std::cout << "Starting array:\n";
    printArray(arr);
    std::cout << "\n";

    for (int i = 0; i < n - 1; i++) {

        // Assume the first unsorted element
        // is the minimum to start with
        int minIndex = i;

        std::cout << "Pass " << i + 1 
                  << ": Looking for minimum in positions " 
                  << i << " to " << n - 1 << "\n";

        // Search the rest of the array for
        // anything smaller than current minimum
        for (int j = i + 1; j < n; j++) {
            comparisons++;

            std::cout << "  Checking index " << j << ": ";
            printArray(arr, minIndex, j);

            if (arr[j] < arr[minIndex]) {
                minIndex = j;
                std::cout << "  → New minimum found at index " 
                          << minIndex << " (value: " << arr[minIndex] << ")\n";
            }
        }

        // Only swap if we found something smaller
        if (minIndex != i) {
            std::cout << "\n  Swapping index " << i 
                      << " (value: " << arr[i] << ") with index " 
                      << minIndex << " (value: " << arr[minIndex] << ")\n";
            std::swap(arr[i], arr[minIndex]);
            swaps++;
        } else {
            std::cout << "\n  Element at index " << i 
                      << " is already the minimum — no swap needed\n";
        }

        std::cout << "After pass " << i + 1 << ":\n";
        printArray(arr);
        std::cout << "\n";
    }

    std::cout << "\n✓ Selection Sort Complete!\n";
    std::cout << "  Total comparisons : " << comparisons << "\n";
    std::cout << "  Total swaps       : " << swaps << "\n";
    printArray(arr);
}