#include <iostream>
#include <vector>
#include "sorting.h"

// insertion_sort.cpp
// Implements Insertion Sort with step-by-step
// visualisation.
//
// How it works:
// Think of sorting a hand of playing cards.
// We take one card at a time and insert it
// into the correct position among the cards
// we've already sorted on the left.
//
// Time Complexity:
//   Best Case:    O(n)   — already sorted
//   Average Case: O(n²)
//   Worst Case:   O(n²)  — reverse sorted

void insertionSort(std::vector<int> arr) {

    int n = arr.size();
    int swaps = 0;
    int comparisons = 0;

    std::cout << "\n INSERTION SORT \n";
    std::cout << "Starting array:\n";
    printArray(arr);
    std::cout << "\n";

    // Start from index 1 — index 0 is trivially
    // already "sorted" on its own
    for (int i = 1; i < n; i++) {

        // This is the element we're going to insert
        // into the correct position
        int key = arr[i];
        int j = i - 1;

        std::cout << "Pass " << i << ": Inserting value " 
                  << key << " (at index " << i << ")\n";

        // Shift all elements larger than key
        // one position to the right to make room
        while (j >= 0 && arr[j] > key) {
            comparisons++;
            std::cout << "  " << arr[j] << " > " << key 
                      << " → shifting " << arr[j] << " right\n";
            arr[j + 1] = arr[j];
            swaps++;
            j--;

            printArray(arr);
        }

        // Place key in its correct position
        arr[j + 1] = key;

        std::cout << "  Placed " << key 
                  << " at index " << j + 1 << "\n";
        std::cout << "After pass " << i << ":\n";
        printArray(arr);
        std::cout << "\n";
    }

    std::cout << "\n✓ Insertion Sort Complete!\n";
    std::cout << "  Total comparisons : " << comparisons << "\n";
    std::cout << "  Total swaps: " << swaps << "\n";
    printArray(arr);
}