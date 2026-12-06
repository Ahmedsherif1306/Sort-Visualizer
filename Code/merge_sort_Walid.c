#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_SIZE 500
#define MIN_VALUE 1
#define MAX_VALUE 1000
#define ALGORITHM_COUNT 6
#define MAX_ALGORITHMS 6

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

struct AlgorithmInfo algorithms[MAX_ALGORITHMS] = {
    {"Bubble Sort", "O(n)", "O(n^2)", "O(n^2)", "O(1)"},
    {"Selection Sort", "O(n^2)", "O(n^2)", "O(n^2)", "O(1)"},
    {"Insertion Sort", "O(n)", "O(n^2)", "O(n^2)", "O(1)"},
    {"Merge Sort", "O(n log n)", "O(n log n)", "O(n log n)", "O(n)"},
    {"Quick Sort", "O(n log n)", "O(n log n)", "O(n^2)", "O(log n) avg"},
    {"Heap Sort", "O(n log n)", "O(n log n)", "O(n log n)", "O(1)"}};

int readNumber()
{
    int number;

    while (scanf("%d", &number) != 1)
    {
        printf("Invalid input. Enter a number: ");

        while (getchar() != '\n')
            ;
    }

    return number;
}

// Reset operation counters
void resetMetrics(struct Metrics *m)
{
    // reset all values to 0
    m->comparisons = 0;
    m->swaps = 0;
    m->assignments = 0;
}

// Calculate total operations
long long totalOperations(struct Metrics metrics)
{
    return metrics.comparisons + metrics.swaps + metrics.assignments;
}

// Copy an array
void copyArray(int source[], int destination[], int n)
{
    for (int i = 0; i < n; i++)
    {
        destination[i] = source[i];
    }
}

// Swap two elements
void swapElements(int *a, int *b, struct Metrics *metrics)
{
    // total assignments =3 . total swaps =1
    int temp = *b;
    metrics->assignments++;
    *b = *a;
    metrics->swaps++;
    metrics->assignments++;
    *a = temp;
    metrics->assignments++;
}

// Generate a random array
void generateRandomArray(int arr[], int *n)
{
    printf("Enter array size (1 to %d): ", MAX_SIZE);
    *n = readNumber();

    if (*n < 1 || *n > MAX_SIZE)
    {
        printf("Invalid size! Enter a number between 1 and %d: ", MAX_SIZE);
        *n = readNumber();
    }

    for (int i = 0; i < *n; i++)
    {
        arr[i] = (rand() % (MAX_VALUE - MIN_VALUE + 1)) + MIN_VALUE;
    }
    printf("Random array generated successfully!\n");
}

// Display an array
void printArray(int arr[], int n)
{
    int limit = (n > 20) ? 20 : n;

    for (int i = 0; i < limit; i++)
        printf("%d ", arr[i]);

    if (n > 20)
        printf("...");

    printf("\nTotal Elements: %d\n", n);
}

// View the current array
void viewCurrentArray(int arr[], int n, int arrayExists)
{
    if (arrayExists == 1)
    {
        printArray(arr, n);
    }
    else
    {
        printf("No array has been generated yet!\n");
    }
}

/* ============================================
   PERSON 4: BUBBLE SORT & SELECTION SORT
   ============================================ */

// Bubble Sort
void bubbleSort(int arr[], int n, struct Metrics *m)
{
    // Write your code here
}

// Selection Sort
void selectionSort(int arr[], int n, struct Metrics *m)
{
    // Write your code here
}

/* ============================================
   PERSON 5: INSERTION SORT
   ============================================ */

void insertionSort(int arr[], int n, struct Metrics *m)
{
    // Write your code here
}

/* ============================================
   PERSON 6: MERGE SORT
   ============================================ */

// Merge two sorted parts: [left..mid] and [mid+1..right]
void merge(int arr[], int left, int mid, int right, struct Metrics *m)
{
    int n1 = mid - left + 1;   // size of the left part
    int n2 = right - mid;      // size of the right part

    // Temporary arrays (merge() is not recursive, so this is safe)
    int L[MAX_SIZE], R[MAX_SIZE];

    // Copy data into the temporary arrays
    for (int i = 0; i < n1; i++)
    {
        L[i] = arr[left + i];
        if (m != NULL)
            m->assignments++;
    }
    for (int j = 0; j < n2; j++)
    {
        R[j] = arr[mid + 1 + j];
        if (m != NULL)
            m->assignments++;
    }

    int i = 0, j = 0, k = left;

    // Merge the temporary arrays back into arr[left..right]
    while (i < n1 && j < n2)
    {
        if (m != NULL)
            m->comparisons++;   // comparison between two array values

        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];

        if (m != NULL)
            m->assignments++;   // write to arr
    }

    // Copy the remaining elements of L[], if any
    while (i < n1)
    {
        arr[k++] = L[i++];
        if (m != NULL)
            m->assignments++;
    }

    // Copy the remaining elements of R[], if any
    while (j < n2)
    {
        arr[k++] = R[j++];
        if (m != NULL)
            m->assignments++;
    }
}

// Recursive Merge Sort
void mergeSortRecursive(int arr[], int left, int right, struct Metrics *m)
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;

        mergeSortRecursive(arr, left, mid, m);       // sort left half
        mergeSortRecursive(arr, mid + 1, right, m);  // sort right half
        merge(arr, left, mid, right, m);             // combine both halves
    }
}

// Main Merge Sort function
void mergeSort(int arr[], int n, struct Metrics *m)
{
    if (n <= 1)
        return;

    mergeSortRecursive(arr, 0, n - 1, m);
}


/* ============================================
   PERSON 7: QUICK SORT
   ============================================ */

// Partition function
int partitionArray(int arr[], int low, int high, struct Metrics *m)
{
    // Write your code here
}

// Recursive Quick Sort
void quickSortRecursive(int arr[], int low, int high, struct Metrics *m)
{
    // Write your code here
}

// Main Quick Sort function
void quickSort(int arr[], int n, struct Metrics *m)
{
    // Write your code here
}

/* ============================================
   PERSON 8: HEAP SORT
   ============================================ */

// Maintain Max Heap
void heapify(int arr[], int n, int i, struct Metrics *m)
{
    // Write your code here
}

// Heap Sort
void heapSort(int arr[], int n, struct Metrics *m)
{
    // Write your code here
}

/* ============================================
   PERSON 9: PERFORMANCE & COMPARISON
   ============================================ */

// Run selected algorithm
void runAlgorithm(int arr[], int n, int choice, struct Metrics *m)
{
    switch (choice)
    {
    case 0:
        bubbleSort(arr, n, m);
        break;
    case 1:
        selectionSort(arr, n, m);
        break;
    case 2:
        insertionSort(arr, n, m);
        break;
    case 3:
        mergeSort(arr, n, m);
        break;
    case 4:
        quickSort(arr, n, m);
        break;
    case 5:
        heapSort(arr, n, m);
        break;
    }
}

// Measure execution time
double measureTime(int original[], int n, int choice)
{
    int temp[MAX_SIZE];
    copyArray(original, temp, n);
    clock_t start = clock();
    runAlgorithm(temp, n, choice, NULL);
    clock_t end = clock();
    return (double)(end - start) * 1000.0 / CLOCKS_PER_SEC;
}

// Display algorithm performance

void printResults(int arr[], int n, int choice, struct Metrics m, double time)
{
    printf("\n========== %s ==========\n", algorithms[choice].name);
    printf("Sorted Array:\n");
    printArray(arr, n);
    printf("\nTime Complexity:\n");
    printf("Best:    %s\n", algorithms[choice].best);
    printf("Average: %s\n", algorithms[choice].average);
    printf("Worst:   %s\n", algorithms[choice].worst);
    printf("Space:   %s\n", algorithms[choice].space);
    printf("\nPerformance:\n");
    printf("Comparisons:     %lld\n", m.comparisons);
    printf("Swaps:           %lld\n", m.swaps);
    printf("Assignments:     %lld\n", m.assignments);
    printf("Total Operations: %lld\n", totalOperations(m));
    printf("Execution Time:  %.3f ms\n", time);
}

// Display algorithm list
void displayAlgorithms(void)
{
    // Write your code here
}

// Comparison Mode
void comparisonMode(int originalArray[], int n)
{
    // Write your code here
}

/* ============================================
   PERSON 10: SINGLE MODE, MENU & INTEGRATION
   ============================================ */

// Single Algorithm Mode
void singleAlgorithmMode(int originalArray[], int n)
{
    // Write your code here
}

// Display main menu
void displayMainMenu(void)
{
    // Write your code here
}

// Main Function
int main(void)
{

    int originalArray[MAX_SIZE];
    int n = 0;
    int arrayExists = 0;
    int choice;

    // Write your code here
    return 0;
}
