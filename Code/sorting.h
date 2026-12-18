#ifndef SORTING_H
#define SORTING_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_SIZE 500
#define MIN_VALUE 1
#define MAX_VALUE 1000
#define ALGORITHM_COUNT 8
#define MAX_ALGORITHMS 8

struct Metrics
{
    long long comparisons, swaps, assignments;
};

struct AlgorithmInfo
{
    char *name;
    char *best;
    char *average;
    char *worst;
    char *space;
};

extern struct AlgorithmInfo algorithms[MAX_ALGORITHMS];

/* ---------- Stack (used by Iterative Quick Sort) ---------- */
struct Stack
{
    int items[MAX_SIZE * 2];
    int top;
};

void initializeStack(struct Stack *s);
int isStackEmpty(struct Stack *s);
int isStackFull(struct Stack *s);
void push(struct Stack *s, int value);
int pop(struct Stack *s);

/* ---------- Helper Functions ---------- */
int readNumber(void);
void resetMetrics(struct Metrics *m);
long long totalOperations(struct Metrics metrics);
void copyArray(int source[], int destination[], int n);
void swapElements(int *a, int *b, struct Metrics *metrics);
void generateRandomArray(int arr[], int *n);
void printArray(int arr[], int n);
void viewCurrentArray(int arr[], int n, int arrayExists);

/* ---------- Sorting Algorithms ---------- */
void bubbleSort(int arr[], int n, struct Metrics *m);
void selectionSort(int arr[], int n, struct Metrics *m);
void insertionSort(int arr[], int n, struct Metrics *m);
void merge(int arr[], int left, int mid, int right, struct Metrics *m);
void mergeSortRecursive(int arr[], int left, int right, struct Metrics *m);
void mergeSort(int arr[], int n, struct Metrics *m);
void mergeSortLinkedListArray(int arr[], int n, struct Metrics *m);
int partitionArray(int arr[], int low, int high, struct Metrics *m);
void quickSort(int arr[], int n, struct Metrics *m);
void heapify(int arr[], int n, int i, struct Metrics *m);
void heapSort(int arr[], int n, struct Metrics *m);
void radixSort(int arr[], int n, struct Metrics *m);

/* ---------- Performance & Comparison ---------- */
void runAlgorithm(int arr[], int n, int choice, struct Metrics *m);
double measureTime(int original[], int n, int choice);
void printResults(int arr[], int n, int choice, struct Metrics m, double time);
void displayAlgorithms(void);
void comparisonMode(int originalArray[], int n);

/* ---------- Menu & Integration ---------- */
void singleAlgorithmMode(int originalArray[], int n);
void displayMainMenu(void);

#endif
