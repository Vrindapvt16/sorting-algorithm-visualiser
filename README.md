# Sorting Algorithm Visualiser

A console-based C++ project that visualises how three fundamental 
sorting algorithms work step by step — built to make the logic 
transparent and easy to follow for beginners.

## Algorithms Included
- **Bubble Sort** — O(n²) average, O(n) best case
- **Selection Sort** — O(n²) all cases
- **Insertion Sort** — O(n²) average, O(n) best case

## Features
- Step-by-step console output showing every comparison and swap
- Elements being compared are highlighted with [ ]
- Swap and comparison counters for each algorithm
- User inputs their own array at runtime

## How to Run
bash
g++ main.cpp bubble_sort.cpp selection_sort.cpp insertion_sort.cpp visualiser.cpp -o sorting_visualiser
./sorting_visualiser

## Why I Built This
Built as a learning and teaching tool to demonstrate how sorting 
algorithms behave internally — particularly useful for anyone 
learning C++ or preparing to teach introductory CS concepts.

