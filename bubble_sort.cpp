#include <iostream>
#include <vector>
#include "sorting.h"

// bubble_sort.cpp
// Implements Bubble Sort with step-by-step
// visualisation.
//
// How it works:
// We repeatedly walk through the array and
// compare each pair of adjacent elements.
// If the left one is bigger than the right,
// we swap them. After each full pass, the
// largest unsorted element "bubbles up" to
// its correct position at the end.
//
// Time Complexity:
//   Best Case:    O(n)   — already sorted
//   Average Case: O(n²)
//   Worst Case:   O(n²)  — reverse sorted

void bubbleSort(std::vector<int> arr) {

    int n = arr.size();
    int swaps = 0;
    int comparisons = 0;

    std::cout << "\n── BUBBLE SORT \n";
    std::cout << "Starting array:\n";
    printArray(arr);
    std::cout << "\n";

    // Outer loop: each pass guarantees one more
    // element is in its final sorted position
    for (int i = 0; i < n - 1; i++) {

        bool swappedThisPass = false;

        // Inner loop: walk through the unsorted
        // portion of the array (shrinks each pass)
        for (int j = 0; j < n - i - 1; j++) {

            comparisons++;

            // Show which two elements we're comparing
            std::cout << "Comparing index " << j 
                      << " and " << j + 1 << ": ";
            printArray(arr, j, j + 1);

            // If left element is greater, swap them
            if (arr[j] > arr[j + 1]) {
                std::swap(arr[j], arr[j + 1]);
                swaps++;
                swappedThisPass = true;

                std::cout << "  → Swapped! Array is now:\n  ";
                printArray(arr, j, j + 1);
            }
        }

        std::cout << "\nAfter pass " << i + 1 << ":\n";
        printArray(arr);
        std::cout << "\n";

        // Optimisation: if no swaps happened in a
        // full pass, the array is already sorted
        if (!swappedThisPass) {
            std::cout << "No swaps in this pass — array is sorted early\n";
            break;
        }
    }

    std::cout << "\n Bubble Sort Completed\n";
    std::cout << "  Total comparisons : " << comparisons << "\n";
    std::cout << "  Total swaps       : " << swaps << "\n";
    printArray(arr);
}