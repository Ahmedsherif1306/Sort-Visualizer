#include "sorting.h"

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
