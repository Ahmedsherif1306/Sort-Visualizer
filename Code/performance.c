#include "sorting.h"

// PERFORMANCE & COMPARISON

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
        mergeSortLinkedListArray(arr, n, m);
        break;

    case 5:
        quickSort(arr, n, m);
        break;

    case 6:
        heapSort(arr, n, m);
        break;
    case 7:
         radixSort(arr, n, m);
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
    printf("\n========== Available Sorting Algorithms ==========\n");

    for (int i = 0; i < ALGORITHM_COUNT; i++)
    {
        printf("%d. %s\n", i, algorithms[i].name);
    }
}

// Comparison Mode
void comparisonMode(int originalArray[], int n)
{
    int count;
    int choices[MAX_ALGORITHMS];
    int temp[MAX_SIZE];
    struct Metrics metrics;
    double time;

    // Display available algorithms
    displayAlgorithms();

    // Ask how many algorithms to compare
    printf("\nHow many algorithms do you want to compare? ");
    count = readNumber();

    while (count < 2 || count > MAX_ALGORITHMS)
    {
        printf("Please enter a number between 2 and %d: ",
               MAX_ALGORITHMS);
        count = readNumber();
    }

    // Get algorithm choices
    for (int i = 0; i < count; i++)
    {
        int duplicate;

        do
        {
            duplicate = 0;

            printf("Enter algorithm number (0-%d): ",
                   ALGORITHM_COUNT - 1);

            choices[i] = readNumber();

            // Check if choice is valid
            if (choices[i] < 0 || choices[i] >= ALGORITHM_COUNT)
            {
                printf("Invalid choice! Try again.\n");
                duplicate = 1;
            }
            else
            {
                // Check for duplicate choices
                for (int j = 0; j < i; j++)
                {
                    if (choices[i] == choices[j])
                    {
                        printf("You already selected this algorithm!\n");
                        duplicate = 1;
                        break;
                    }
                }
            }

        } while (duplicate == 1);
    }

    // Run and compare selected algorithms
    for (int i = 0; i < count; i++)
    {
        copyArray(originalArray, temp, n);

        resetMetrics(&metrics);

        runAlgorithm(temp, n, choices[i], &metrics);

        time = measureTime(originalArray, n, choices[i]);

        printResults(temp, n, choices[i], metrics, time);
    }
}
