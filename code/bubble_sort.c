#include "sorting.h"

// Bubble Sort
void bubbleSort(int arr[], int n, struct Metrics *m)
{
    for (int i = 0; i < n - 1; i++)
    {
        int swapped = 0;

        for (int j = 0; j < n - i - 1; j++)
        {
            if (m != NULL)
                m->comparisons++;

            if (arr[j] > arr[j + 1])
            {
                swapElements(&arr[j], &arr[j + 1], m);
                swapped = 1;
            }
        }

        if (!swapped)
            break;
    }
}
