#ifndef QUEUE_H
#define QUEUE_H

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

typedef struct
{
    Node *front;
    Node *rear;
} Queue;

void QueueInit(Queue *q);

int IsEmpty(Queue *q);

void Enqueue(Queue *q, int value);

int Dequeue(Queue *q, int *value);

void PrintQueue(Queue *q);

void ClearQueue(Queue *q);

#endif