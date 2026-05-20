#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

void QueueInit(Queue *q)
{
    q->front = NULL;
    q->rear = NULL;
}

int IsEmpty(Queue *q)
{
    return q->front == NULL;
}

void Enqueue(Queue *q, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));

    if (newNode == NULL)
    {
      printf("Memory allocation failed\n");
        return;
    }

    newNode->data = value;
    newNode->next = NULL;

    if (IsEmpty(q))
    {
        q->front = newNode;
    }
    else
    {
        q->rear->next = newNode;
    }

    q->rear = newNode;
}

int Dequeue(Queue *q, int *value)
{
    if (IsEmpty(q))
    {
        return 0;
    }

    Node *temp = q->front;

    *value = temp->data;

    q->front = q->front->next;

    if (q->front == NULL)
    {
        q->rear = NULL;
    }

    free(temp);

    return 1;
}

void PrintQueue(Queue *q)
{
    Node *current = q->front;

    if (IsEmpty(q))
    {
        printf("Queue is empty\n");
        return;
    }

    while (current != NULL)
    {
        printf("[ %d ] ", current->data);
        current = current->next;
    }

    printf("\n");
}

void ClearQueue(Queue *q)
{
    int value;

    while (Dequeue(q, &value))
    {
    }
}