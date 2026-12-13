#include "sorting.h"

// PERSON 7: QUICK SORT

// Partition function
int partitionArray(int arr[], int low, int high, struct Metrics *m)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (m != NULL)
            m->comparisons++;

        if (arr[j] < pivot)
        {
            i++;
            swapElements(&arr[i], &arr[j], m);
        }
    }

    swapElements(&arr[i + 1], &arr[high], m);

    return i + 1;
}

// Main Quick Sort function
void quickSort(int arr[], int n, struct Metrics *m)
{
    struct Stack s;
    initializeStack(&s);

    if (n <= 1)
        return;

    push(&s, 0);
    push(&s, n - 1);

    while (!isStackEmpty(&s))
    {
        int high = pop(&s);
        int low = pop(&s);

        int pivot = partitionArray(arr, low, high, m);

        if (pivot - 1 > low)
        {
            push(&s, low);
            push(&s, pivot - 1);
        }

        if (pivot + 1 < high)
        {
            push(&s, pivot + 1);
            push(&s, high);
        }
    }
}
