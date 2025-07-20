// Implementation of QUEUE data structure in C using an array
// This program demonstrates basic queue operations such as enqueue, dequeue, and display.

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
    return q->rear == MAX - 1; // Return 1 if the queue is full, otherwise return 0
}


// Function to enqueue an element into the queue
void enqueue(struct Queue* q, int value) {
    if (isFull(q)) 
    {
        printf("Queue Overflow! Cannot enqueue %d\n", value);
        return;
    }
    if (isEmpty(q)) 
    {
        q->front = 0; // Set front to 0 if the queue was empty
    }
    q->rear++;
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
    q->front++;
    if (q->front > q->rear) 
    { // Reset the queue if it becomes empty
        q->front = -1;
        q->rear = -1;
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
void displayQueue(struct Queue* q) 
{
    if (isEmpty(q)) 
    {
        printf("Queue is empty. Nothing to display.\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = q->front; i <= q->rear; i++)
    {
        printf("%d ", q->items[i]);
    }
    printf("\n");
}


int main() 
{
    int queueSize = 5; // Set the desired queue size
    struct Queue* q = createQueue(queueSize); // Create a new queue with specified size

    enqueue(q, 10); // Enqueue elements
    enqueue(q, 20);
    enqueue(q, 30);
    enqueue(q, 40);
    enqueue(q, 50);
    // enqueue(q, 60); // This should trigger overflow

    displayQueue(q); // Display the queue

    dequeue(q); // Dequeue an element
    displayQueue(q); // Display the queue after dequeue

    printf("Front element: %d\n", front(q)); // Get the front element

    enqueue(q, 70); // Enqueue another element
    displayQueue(q); // Display the queue again

    free(q->items); // Free the allocated memory for the queue items
    free(q); // Free the allocated memory for the queue
    return 0; // Return 0 to indicate successful execution

    free(q); // Free the allocated memory for the queue
    return 0; // Return 0 to indicate successful execution
}

