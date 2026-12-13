#include "sorting.h"

// PERSON 8: HEAP SORT

// Maintain Max Heap
void heapify(int arr[], int n, int i, struct Metrics *m)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n)
    {
        if (m != NULL)
            m->comparisons++;
        if (arr[left] > arr[largest])
            largest = left;
    }

    if (right < n)
    {
        if (m != NULL)
            m->comparisons++;
        if (arr[right] > arr[largest])
            largest = right;
    }

    if (largest != i)
    {
        swapElements(&arr[i], &arr[largest], m);
        heapify(arr, n, largest, m);
    }
}

// Heap Sort
void heapSort(int arr[], int n, struct Metrics *m)
{
    struct Metrics unused;

    /* measureTime() passes NULL, so count into a local struct in that case. */
    if (m == NULL)
    {
        resetMetrics(&unused);
        m = &unused;
    }

    /* Build the Max Heap. */
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i, m);

    /* Move the current maximum to the end, then restore the heap. */
    for (int i = n - 1; i > 0; i--)
    {
        swapElements(&arr[0], &arr[i], m);
        heapify(arr, i, 0, m);
    }
}
