#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_SIZE 500
#define MIN_VALUE 1
#define MAX_VALUE 1000
#define ALGORITHM_COUNT 7
#define MAX_ALGORITHMS 7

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
    {"Merge Sort (Array)", "O(n log n)", "O(n log n)", "O(n log n)", "O(n)"},
    {"Merge Sort (Linked List)", "O(n log n)", "O(n log n)", "O(n log n)", "O(n)"},
    {"Quick Sort", "O(n log n)", "O(n log n)", "O(n^2)", "O(log n) avg"},
    {"Heap Sort", "O(n log n)", "O(n log n)", "O(n log n)", "O(1)"}};

/* ---------- Stack (used by Iterative Quick Sort) ---------- */
struct Stack
{
    int items[MAX_SIZE * 2];
    int top;
};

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

/* ---------- Queue (used by Radix Sort) ---------- */

typedef struct
{
    int items[MAX_SIZE];
    int front;
    int rear;
    int count;
} Queue;

void initializeQueue(Queue *q)
{
    q->front = 0;
    q->rear = -1;
    q->count = 0;
}

int isQueueEmpty(Queue *q)
{
    return q->count == 0;
}

int isQueueFull(Queue *q)
{
    return q->count == MAX_SIZE;
}

void enqueue(Queue *q, int value)
{
    if (isQueueFull(q))
        return;

    q->rear = (q->rear + 1) % MAX_SIZE;
    q->items[q->rear] = value;
    q->count++;
}

int dequeue(Queue *q)
{
    if (isQueueEmpty(q))
        return -1;

    int value = q->items[q->front];

    q->front = (q->front + 1) % MAX_SIZE;
    q->count--;

    return value;
}

/* ---------- Helper Functions ---------- */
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
                swap(&arr[j], &arr[j + 1], m);
                swapped = 1;
            }
        }

        if (!swapped)
            break;
    }
}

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
            swap(&arr[i], &arr[minIndex], m);
    }
}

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

// MERGE SORT(linked List)
typedef struct Node
{
    int data;
    struct Node *next;
} Node;
/* Create a new Linked List node. */
Node *createNode(int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));

    if (newNode == NULL)
        return NULL;

    newNode->data = value;
    newNode->next = NULL;

    return newNode;
}
/* Split the Linked List into two halves. */
Node *splitList(Node *head)
{
    Node *slow = head;
    Node *fast = head->next;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    Node *secondHalf = slow->next;
    slow->next = NULL;

    return secondHalf;
}
/* Merge two sorted Linked Lists. */
Node *mergeLists(Node *a, Node *b, struct Metrics *m)
{
    Node dummy;
    Node *tail = &dummy;

    dummy.next = NULL;

    while (a != NULL && b != NULL)
    {
        if (m != NULL)
            m->comparisons++;

        if (a->data <= b->data)
        {
            tail->next = a;
            a = a->next;
        }
        else
        {
            tail->next = b;
            b = b->next;
        }

        tail = tail->next;

        if (m != NULL)
            m->assignments++;
    }

    if (a != NULL)
        tail->next = a;
    else
        tail->next = b;

    if (m != NULL)
        m->assignments++;

    return dummy.next;
}
/* Recursively sort the Linked List. */
Node *mergeSortLinkedList(Node *head, struct Metrics *m)
{
    if (head == NULL || head->next == NULL)
        return head;

    Node *secondHalf = splitList(head);

    head = mergeSortLinkedList(head, m);
    secondHalf = mergeSortLinkedList(secondHalf, m);

    return mergeLists(head, secondHalf, m);
}

/* Convert the array to a Linked List, sort it, and copy the result back. */
void mergeSortLinkedListArray(int arr[], int n, struct Metrics *m)
{
    Node *head = NULL;
    Node *tail = NULL;

    /* Build the Linked List from the array. */
    for (int i = 0; i < n; i++)
    {
        Node *newNode = createNode(arr[i]);

        if (newNode == NULL)
        {
            printf("Memory allocation failed! Linked List Merge Sort was not completed.\n");

            while (head != NULL)
            {
                Node *temp = head;
                head = head->next;
                free(temp);
            }

            return;
        }

        if (head == NULL)
            head = newNode;
        else
            tail->next = newNode;

        tail = newNode;

        if (m != NULL)
            m->assignments++;
    }

    /* Sort the Linked List. */
    head = mergeSortLinkedList(head, m);

    /* Copy the sorted values back into the array. */
    Node *current = head;

    for (int i = 0; i < n && current != NULL; i++)
    {
        arr[i] = current->data;
        current = current->next;

        if (m != NULL)
            m->assignments++;
    }

    /* Free all Linked List nodes. */
    while (head != NULL)
    {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
}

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
            swap(&arr[i], &arr[j], m);
        }
    }

    swap(&arr[i + 1], &arr[high], m);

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

// PERSON 8: HEAP SORT

// Maintain Max Heap
void heapify(int arr[], int n, int i, struct Metrics *m)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n)
    {
        m->comparisons++;
        if (arr[left] > arr[largest])
            largest = left;
    }

    if (right < n)
    {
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
