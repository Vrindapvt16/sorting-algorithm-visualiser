#ifndef SORTING_H
#define SORTING_H

#include <vector>

// sorting.h
// Declares all sorting functions and the
// visualiser utility used across the project.

// Prints the current state of the array to
// the console so we can see each step
void printArray(const std::vector<int>& arr, int highlight1 = -1, int highlight2 = -1);

// Bubble Sort: repeatedly swaps adjacent
// elements if they are in the wrong order
void bubbleSort(std::vector<int> arr);

// Selection Sort: finds the minimum element
// and places it at the correct position
void selectionSort(std::vector<int> arr);

// Insertion Sort: builds the sorted array
// one element at a time by inserting each
// into its correct position
void insertionSort(std::vector<int> arr);

#endif