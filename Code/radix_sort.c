#include <stdio.h>

/* Keep this structure identical to the definition in the main project file. */
struct Metrics
{
    long long comparisons;
    long long swaps;
    long long assignments;
};

#ifndef MAX_SIZE
#define MAX_SIZE 500
#endif

#define RADIX 10

typedef struct
{
    int items[MAX_SIZE];
    int front;
    int rear;
    int count;
} RadixQueue;

static void initializeQueue(RadixQueue *q)
{
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}

static int isQueueEmpty(const RadixQueue *q)
{
    return q->count == 0;
}

static void enqueue(RadixQueue *q, int value)
{
    if (q->count >= MAX_SIZE)
        return;

    q->rear = (q->rear + 1) % MAX_SIZE;
    q->items[q->rear] = value;
    q->count++;
}

static int dequeue(RadixQueue *q)
{
    int value = q->items[q->front];
    q->front = (q->front + 1) % MAX_SIZE;
    q->count--;
    return value;
}

static int getMaxValue(const int arr[], int n, struct Metrics *m)
{
    int maxValue = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (m != NULL)
            m->comparisons++;

        if (arr[i] > maxValue)
        {
            maxValue = arr[i];
            if (m != NULL)
                m->assignments++;
        }
    }

    return maxValue;
}

/* LSD Radix Sort: sorts non-negative integers in ascending order. */
void radixSort(int arr[], int n, struct Metrics *m)
{
    if (arr == NULL || n <= 1)
        return;

    /* This implementation is intended for the project's positive values. */
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            printf("Radix Sort supports non-negative integers only.\n");
            return;
        }
    }

    int maxValue = getMaxValue(arr, n, m);
    long long exp = 1;

    while (maxValue / exp > 0)
    {
        RadixQueue buckets[RADIX];

        for (int d = 0; d < RADIX; d++)
            initializeQueue(&buckets[d]);

        /* Distribute elements according to the current digit. */
        for (int i = 0; i < n; i++)
        {
            int digit = (int)((arr[i] / exp) % RADIX);
            enqueue(&buckets[digit], arr[i]);

            if (m != NULL)
                m->assignments++;
        }

        /* Collect the elements back in digit order. */
        int index = 0;

        for (int d = 0; d < RADIX; d++)
        {
            while (!isQueueEmpty(&buckets[d]))
            {
                arr[index++] = dequeue(&buckets[d]);

                if (m != NULL)
                    m->assignments++;
            }
        }

        exp *= RADIX;
    }
}
