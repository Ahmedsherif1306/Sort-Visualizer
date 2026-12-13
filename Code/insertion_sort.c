#include "sorting.h"

// INSERTION SORT
void insertionSort(int arr[], int n, struct Metrics *m)
{
    for (int i = 1; i < n; i++)
    {
        int j = i;

        while (j > 0)
        {
            if (m != NULL)
                m->comparisons++;

            if (arr[j - 1] > arr[j])
            {
                if (m != NULL)
                {
                    swapElements(&arr[j], &arr[j - 1], m);
                }
                else
                {
                    int temp = arr[j];
                    arr[j] = arr[j - 1];
                    arr[j - 1] = temp;
                }

                j--;
            }
            else
            {
                break;
            }
        }
    }
}
