#include <stdio.h>
#define MAX_SIZE 100

// Define the queue structure
typedef struct {
    int items[MAX_SIZE];
    int front;
    int rear;
} Queue;

// Initialize queue
void initQueue(Queue *q) {
    q->front = -1;
    q->rear = -1;
}

// Check if the queue is empty
int isEmpty(Queue *q) {
    return q->front == -1 && q->rear == -1;
}

// Check if the queue is full
int isFull(Queue *q) {
    return q->rear == MAX_SIZE - 1;
}

// Add an element to the queue
void enqueue(Queue *q, int value) {
    if (isFull(q)) {
        printf("Queue is full.\n");
        return;
    }
    if (isEmpty(q)) {
        q->front = q->rear = 0;
    } else {
        q->rear++;
    }
    q->items[q->rear] = value;
}

// Remove an element from the queue
int dequeue(Queue *q) {
    int removedItem;
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return -1;
    } else if (q->front == q->rear) {
        removedItem = q->items[q->front];
        q->front = q->rear = -1;
    } else {
        removedItem = q->items[q->front];
        q->front++;
    }
    return removedItem;
}

// Display the queue
void display(Queue *q) {
    if (isEmpty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements are:\n");
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->items[i]);
    }
    printf("\n");
}

int main() {
    Queue q;
    initQueue(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    display(&q);

    printf("Removed element: %d\n", dequeue(&q));

    display(&q);

    return 0;
}