# SortLab — Sorting Algorithm Explorer

An interactive platform designed to make sorting algorithms easier to understand, visualize, and compare.

**Understand · Visualize · Compare**

## Live Demo

[**Explore SortLab**](https://ahmedsherif1306.github.io/Sort-Visualizer/)

## About the Project

SortLab is an interactive educational website that helps students understand how sorting algorithms work through visual demonstrations and hands-on experiments.

Users can explore algorithm execution step by step, experiment with custom arrays, and compare the performance of different sorting algorithms.

## Features

### 1. Algorithm Learning
- Explore sorting algorithms through interactive lessons.
- Understand how each algorithm works.
- View pseudocode and complexity analysis.
- Follow animated, step-by-step execution.
- Control the visualization using playback controls.

### 2. Interactive Sorting Playground
- Choose a sorting algorithm.
- Generate random arrays automatically.
- Enter custom array values.
- Adjust animation speed.
- Play, pause, step through, and reset the visualization.
- Support for arrays containing up to 500 elements.

### 3. Algorithm Performance Metrics

Track algorithm performance through four metrics:

- **Comparisons:** Number of element comparisons.
- **Swaps:** Number of element swaps.
- **Assignments:** Number of value assignments.
- **Total Operations:** Combined operation count.

### 4. Algorithm Comparison
- Compare multiple sorting algorithms.
- Run algorithms using identical copies of the same input array.
- Observe and compare execution times.
- Understand differences in algorithm performance.

##  Sorting Algorithms Implemented

The project implements eight sorting algorithms, covering different sorting techniques and data structures.

| # | Algorithm | Average Time | Worst Time |
|---|---|---|---|
| 1 | [Bubble Sort](Code/bubble_sort.c) | O(n²) | O(n²) |
| 2 | [Selection Sort](Code/selection_sort.c) | O(n²) | O(n²) |
| 3 | [Insertion Sort](Code/insertion_sort.c) | O(n²) | O(n²) |
| 4 | [Merge Sort (Array)](Code/merge_sort_array.c) | O(n log n) | O(n log n) |
| 5 | [Merge Sort (Linked List)](Code/merge_sort_linked_list.c) | O(n log n) | O(n log n) |
| 6 | [Quick Sort](Code/quick_sort.c) | O(n log n) | O(n²) |
| 7 | [Heap Sort](Code/heap_sort.c) | O(n log n) | O(n log n) |
| 8 | [Radix Sort](Code/radix_sort.c) | O(d × (n + 10)) | O(d × (n + 10)) |

### Algorithm Overview

**1. [Bubble Sort](Code/bubble_sort.c)**
- Repeatedly compares adjacent elements.
- Swaps elements when they are in the wrong order.
- Simple to understand and implement.

**2. [Selection Sort](Code/selection_sort.c)**
- Finds the minimum element in the unsorted portion.
- Places it in its correct position.
- Performs fewer swaps than Bubble Sort.

**3. [Insertion Sort](Code/insertion_sort.c)**
- Builds the sorted array one element at a time.
- Inserts each element into its correct position.
- Efficient for small or nearly sorted arrays.

**4. [Merge Sort (Array)](Code/merge_sort_array.c)**
- Uses the Divide and Conquer technique.
- Divides the array into smaller subarrays.
- Merges sorted subarrays to produce the final result.

**5. [Merge Sort (Linked List)](Code/merge_sort_linked_list.c)**
- Applies the Merge Sort technique to linked lists.
- Splits the list into smaller parts.
- Merges sorted linked lists efficiently.

**6. [Quick Sort](Code/quick_sort.c)**
- Selects a pivot element.
- Partitions the array around the pivot.
- Recursively sorts the resulting partitions.

**7. [Heap Sort](Code/heap_sort.c)**
- Uses a Binary Heap data structure.
- Builds a Max Heap.
- Repeatedly extracts the maximum element to produce a sorted array.

**8. [Radix Sort](Code/radix_sort.c)**

- Uses the Radix Sort technique to sort numbers digit by digit.
- Distributes elements into ten FIFO queues (0–9) based on the current digit.
- Collects elements from the queues in order after each pass.
- Repeats the process from the least significant digit to the most significant digit.


##  Project Objectives

- Simplify the understanding of sorting algorithms.
- Connect theoretical concepts with practical implementation.
- Demonstrate algorithm execution visually.
- Help students understand time complexity and performance.
- Encourage experimentation and analytical thinking.

##  Academic Information

| Field | Details |
|---|---|
| University | Mansoura University |
| Faculty | Faculty of Engineering |
| Department | Computers and Control Systems |
| Academic Year | Second Year |
| Project Supervisor | Dr. Sarah Ayyad |

##  Team Members

This project was developed by a team of second-year engineering students at Mansoura University.

1. Ahmed Sherif Gomaa
2. Ahmed Aid Mohamed
3. Ali Mohamed Abdelfattah
4. Ammar Ahmed ElSayed
5. Omar Ahmed Ramadan
6. Mohamed Sameh Kiwan
7. Mohamed Sherif Abdelghany
8. Mohamed Mostafa ElSayed
9. Walid Khaled ElSayed
10. Yehia Khaled Mohamed

**Under the supervision of Dr. Sarah Ayyad.**
