#include "sorting.h"

struct AlgorithmInfo algorithms[MAX_ALGORITHMS] = {
    {"Bubble Sort", "O(n)", "O(n^2)", "O(n^2)", "O(1)"},
    {"Selection Sort", "O(n^2)", "O(n^2)", "O(n^2)", "O(1)"},
    {"Insertion Sort", "O(n)", "O(n^2)", "O(n^2)", "O(1)"},
    {"Merge Sort (Array)", "O(n log n)", "O(n log n)", "O(n log n)", "O(n)"},
    {"Merge Sort (Linked List)", "O(n log n)", "O(n log n)", "O(n log n)", "O(n)"},
    {"Quick Sort", "O(n log n)", "O(n log n)", "O(n^2)", "O(log n) avg"},
    {"Heap Sort", "O(n log n)", "O(n log n)", "O(n log n)", "O(1)"},
{"Radix Sort", "O(d(n+10))", "O(d(n+10))", "O(d(n+10))", "O(n+10)"}};

/* ---------- Stack (used by Iterative Quick Sort) ---------- */
void initializeStack(struct Stack *s)
{
    s->top = -1;
}

int isStackEmpty(struct Stack *s)
{
    return s->top == -1;
}

int isStackFull(struct Stack *s)
{
    return s->top == MAX_SIZE * 2 - 1;
}

void push(struct Stack *s, int value)
{
    if (!isStackFull(s))
        s->items[++s->top] = value;
}

int pop(struct Stack *s)
{
    if (isStackEmpty(s))
        return -1;

    return s->items[s->top--];
}

/* ---------- Helper Functions ---------- */
int readNumber(void)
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
    if (m == NULL)
        return;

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
    *b = *a;
    *a = temp;

    if (metrics != NULL)
    {
        metrics->swaps++;
        metrics->assignments += 3;
    }
}

// Generate a random array
void generateRandomArray(int arr[], int *n)
{
    printf("Enter array size (1 to %d): ", MAX_SIZE);
    *n = readNumber();

    while (*n < 1 || *n > MAX_SIZE)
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
