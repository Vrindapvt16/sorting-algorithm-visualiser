#include <iostream>
#include <vector>
#include "sorting.h"

// visualiser.cpp
// Handles all console output for the
// sorting visualiser. Prints the array
// at each step, highlighting the two
// elements currently being compared.

void printArray(const std::vector<int>& arr, int highlight1, int highlight2) {
    
    for (int i = 0; i < arr.size(); i++) {

        // If this index is one of the two elements
        // being compared/swapped, mark it with [ ]
        // so the user can follow along easily
        if (i == highlight1 || i == highlight2) {
            std::cout << "[" << arr[i] << "] ";
        } else {
            std::cout << " " << arr[i] << "  ";
        }
    }
    std::cout << std::endl;
}