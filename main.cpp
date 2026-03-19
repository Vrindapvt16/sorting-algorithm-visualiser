#include <iostream>
#include <vector>
#include "sorting.h"

// main.cpp
// Entry point for the Sorting Visualiser.
// Lets the user choose an algorithm and
// input their own array to sort.


int main() {

    std::cout << "╔════════════════════════════════════════╗\n";
    std::cout << "║      SORTING ALGORITHM VISUALISER      ║\n";
    std::cout << "╚════════════════════════════════════════╝\n\n";

    //Get array input from user 
    int n;
    std::cout << "How many numbers do you want to sort? ";
    std::cin >> n;

    std::vector<int> arr(n);
    std::cout << "Enter " << n << " integers separated by spaces:\n";
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    //Choose algorithm
    int choice;
    std::cout << "\nWhich algorithm would you like to visualise?\n";
    std::cout << "  1. Bubble Sort\n";
    std::cout << "  2. Selection Sort\n";
    std::cout << "  3. Insertion Sort\n";
    std::cout << "  4. Run all three\n";
    std::cout << "\nEnter choice (1-4): ";
    std::cin >> choice;

    switch (choice) {
        case 1:
            bubbleSort(arr);
            break;
        case 2:
            selectionSort(arr);
            break;
        case 3:
            insertionSort(arr);
            break;
        case 4:
            bubbleSort(arr);
            selectionSort(arr);
            insertionSort(arr);
            break;
        default:
            std::cout << "Invalid choice.\n";
    }

    return 0;
}