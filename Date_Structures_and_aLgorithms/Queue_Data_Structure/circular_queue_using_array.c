// Implement the Circular queue using the ARRAY 

#include <stdio.h>
#include <stdlib.h>

#define MAX 5 // Define the maximum size of the queue

// Define the structure for the queue
struct Queue {
    int items[MAX];            // Array to hold the queue elements
    int front;                 // Index of the front element
    int rear;                  // Index of the rear element
};

// Function to initialize the queue
struct Queue* createQueue() 
{
    struct Queue* q = (struct Queue*)malloc(sizeof(struct Queue));
    q->front = -1;
    q->rear = -1;
    return q;
}

// Function to check if the queue is empty
int isEmpty(struct Queue* q)
{
    return q->front == -1 && q->rear == -1; // Return 1 if the queue is empty, otherwise return 0
}

// Function to check if the queue is full
int isFull(struct Queue* q) 
{
    return (q->rear + 1) % MAX == q->front; // Return 1 if the queue is full, otherwise return 0
}


// Function to enqueue an element into the queue
void enqueue(struct Queue* q, int value) 
{
    if (isFull(q)) 
    {
        printf("Queue Overflow! Cannot enqueue %d\n", value);
        return;
    }
    if (isEmpty(q)) 
    {
        q->front = 0; // Set front to 0 if the queue was empty
    }
    q->rear = (q->rear + 1) % MAX; // Circular increment of rear
    q->items[q->rear] = value; // Add the value to the rear of the queue
    printf("Enqueued %d\n", value);
}

// Function to dequeue an element from the queue
int dequeue(struct Queue* q)
{
    if (isEmpty(q)) 
    {
        printf("Queue Underflow! Cannot dequeue from an empty queue.\n");
        return -1; // Return -1 to indicate the queue is empty
    }
    int dequeuedValue = q->items[q->front]; // Get the value at the front of the queue
    if (q->front == q->rear) 
    { // If the queue becomes empty after dequeue
        q->front = -1;
        q->rear = -1;
    } else {
        q->front = (q->front + 1) % MAX; // Circular increment of front
    }
    printf("Dequeued %d\n", dequeuedValue);
    return dequeuedValue;
}


// Function to get the front element of the queue without dequeuing it
int front(struct Queue* q) 
{
    if (isEmpty(q)) 
    {
        printf("Queue is empty. No front element.\n");
        return -1; // Return -1 to indicate the queue is empty
    }
    return q->items[q->front]; // Return the front element
}

// Function to display the elements of the queue
void display(struct Queue* q) 
{
    if (isEmpty(q)) 
    {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    int i = q->front;
    while (1) 
    {
        printf("%d ", q->items[i]);
        if (i == q->rear) 
            break;
        i = (i + 1) % MAX; // Circular increment
    }
    printf("\n");
}

int main() 
{
    struct Queue* q = createQueue(); // Create a new queue

    enqueue(q, 10);
    enqueue(q, 20);
    enqueue(q, 30);
    enqueue(q, 30);
    enqueue(q, 30);
    enqueue(q, 30);
    display(q);

    dequeue(q);
    display(q);

    enqueue(q, 40);
    enqueue(q, 50);
    display(q);

    printf("Front element: %d\n", front(q));

    dequeue(q);
    dequeue(q);
    display(q);

    free(q); // Free the allocated memory for the queue
    return 0;
}