# Sorting Algorithm Explorer

A C-based project designed to explore, execute, and compare different sorting algorithms while analyzing their performance through operation counting and time measurement.

## Overview

Sorting Algorithm Explorer is a command-line application that allows users to experiment with different sorting algorithms, understand how they work, and evaluate their efficiency.

The project focuses on comparing algorithm performance using metrics such as comparisons, swaps, assignments, and execution time.

## Features

- **Random Array Generation:** Generate arrays containing random integers.
- **Single Algorithm Mode:** Choose and execute a specific sorting algorithm.
- **Comparison Mode:** Run and compare multiple sorting algorithms on the same dataset.
- **Array Visualization in Terminal:** Display the current array and sorted results.
- **Performance Analysis:** Track the number of operations performed by each algorithm.
- **Execution Time Measurement:** Measure the time taken by sorting algorithms.
- **Ascending Order:** Sort elements in ascending order.

## Sorting Algorithms

The project implements six sorting algorithms:

| Algorithm | Average Time Complexity | Worst Time Complexity |
|---|---|---|
| Bubble Sort | O(n²) | O(n²) |
| Selection Sort | O(n²) | O(n²) |
| Insertion Sort | O(n²) | O(n²) |
| Merge Sort | O(n log n) | O(n log n) |
| Quick Sort | O(n log n) | O(n²) |
| Heap Sort | O(n log n) | O(n log n) |

## Performance Metrics

The application evaluates algorithm performance using:

- **Comparisons:** Number of comparisons between elements.
- **Swaps:** Number of element exchanges.
- **Assignments:** Number of assignment operations.
- **Total Operations:** Sum of comparisons, swaps, and assignments.
- **Execution Time:** Time required to complete the sorting process.

## Technologies Used

- C Programming Language
- Standard C Libraries:
  - `stdio.h`
  - `stdlib.h`
  - `time.h`

## Data Structures

The project uses:

- **Arrays:** Store and manipulate the elements being sorted.
- **Structures (`struct`):** Organize algorithm information and performance metrics.

## Getting Started

### Prerequisites

- GCC Compiler
- Visual Studio Code (or any C IDE)

### Installation

1. Clone the repository:

   ```bash
   git clone https://github.com/USERNAME/REPOSITORY-NAME.git
   ```

2. Navigate to the project directory:

   ```bash
   cd REPOSITORY-NAME
   ```

3. Compile the source code:

   ```bash
   gcc main.c -o sorting_explorer
   ```

4. Run the application:

   ```bash
   ./sorting_explorer
   ```

   On Windows:

   ```bash
   sorting_explorer.exe
   ```

## Application Menu

The application provides the following options:

1. Single Algorithm Mode
2. Comparison Mode
3. View Current Array
4. Generate New Array
5. Exit

## Project Objectives

- Understand the implementation of fundamental sorting algorithms.
- Apply Data Structures concepts using C.
- Analyze and compare algorithmic time complexity.
- Understand the relationship between theoretical complexity and practical performance.
- Practice modular programming and code organization.

## Contributors

Developed as a collaborative Data Structures and Algorithms project.

## License

This project is intended for educational purposes.
