#include "sorting.h"

// Selection Sort
void selectionSort(int arr[], int n, struct Metrics *m)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (m != NULL)
                m->comparisons++;

            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        if (minIndex != i)
            swapElements(&arr[i], &arr[minIndex], m);
    }
}
