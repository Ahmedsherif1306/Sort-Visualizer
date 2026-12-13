#include "sorting.h"

// MERGE SORT(array)
void merge(int arr[], int left, int mid, int right, struct Metrics *m)
{
    int n1 = mid - left + 1; // size of the left part
    int n2 = right - mid;    // size of the right part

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
            m->comparisons++; // comparison between two array values

        if (L[i] <= R[j])
            arr[k++] = L[i++];
        else
            arr[k++] = R[j++];

        if (m != NULL)
            m->assignments++; // write to arr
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

        mergeSortRecursive(arr, left, mid, m);      // sort left half
        mergeSortRecursive(arr, mid + 1, right, m); // sort right half
        merge(arr, left, mid, right, m);            // combine both halves
    }
}

// Main Merge Sort function
void mergeSort(int arr[], int n, struct Metrics *m)
{
    if (n <= 1)
        return;

    mergeSortRecursive(arr, 0, n - 1, m);
}
