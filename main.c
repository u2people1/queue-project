#include <stdio.h>
#include "queue.h"

int main(void)
{
    Queue q;

    QueueInit(&q);

    Enqueue(&q, 10);
    Enqueue(&q, 20);
    Enqueue(&q, 30);

    printf("Current queue:\n");
    PrintQueue(&q);

    int value;

    if (Dequeue(&q, &value))
    {
        printf("\nDequeued value: %d\n", value);
    }

    printf("\nQueue after dequeue:\n");
    PrintQueue(&q);

    ClearQueue(&q);

    return 0;
}