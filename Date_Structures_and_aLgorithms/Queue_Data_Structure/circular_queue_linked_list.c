#include <stdlib.h>
#include <stdbool.h>



struct MyCircularQueue {
    int *arr;
    int front;
    int rear;
    int size;
    int capacity;
};

struct MyCircularQueue* myCircularQueueCreate(int num) 
{
    struct MyCircularQueue* NewQueue;
    NewQueue = malloc(sizeof(struct MyCircularQueue));

    NewQueue->arr = malloc(sizeof(int) * num);
    NewQueue->front = 0;
    NewQueue->rear = -1;
    NewQueue->size = 0;
    NewQueue->capacity = num;
    return NewQueue;
}

bool myCircularQueueEnQueue(struct MyCircularQueue* NewQueue, int value) 
{
    if (NewQueue->size == NewQueue->capacity) 
    {
        return false;
    }
    NewQueue->rear = (NewQueue->rear + 1) % NewQueue->capacity;
    NewQueue->arr[NewQueue->rear] = value;
    NewQueue->size++;

    return true;
}

bool myCircularQueueDeQueue(struct MyCircularQueue* NewQueue) 
{
    if (NewQueue->size == 0) 
    {
        return false;
    }

    NewQueue->front = (NewQueue->front + 1) % NewQueue->capacity;
    NewQueue->size--;

    return true;
}

int myCircularQueueFront(struct MyCircularQueue* NewQueue) 
{
    if (NewQueue->size == 0) 
    {
        return -1;
    }

    return NewQueue->arr[NewQueue->front];
}

int myCircularQueueRear(struct MyCircularQueue* NewQueue) 
{
    if (NewQueue->size == 0) 
    {
        return -1;
    }

    return NewQueue->arr[NewQueue->rear];
}

bool myCircularQueueIsEmpty(struct MyCircularQueue* NewQueue) 
{
    return NewQueue->size == 0;
}

bool myCircularQueueIsFull(struct MyCircularQueue* NewQueue) 
{
    return NewQueue->size == NewQueue->capacity;
}

void myCircularQueueFree(struct MyCircularQueue* NewQueue) 
{
    free(NewQueue->arr);
    free(NewQueue);
}


int main() {
    struct MyCircularQueue* circularQueue = myCircularQueueCreate(3); // set the size to be 3
    myCircularQueueEnQueue(circularQueue, 1);  // return true
    myCircularQueueEnQueue(circularQueue, 2);  // return true
    myCircularQueueEnQueue(circularQueue, 3);  // return true
    myCircularQueueEnQueue(circularQueue, 4);  // return false, the queue is full
    myCircularQueueRear(circularQueue);  // return 3
    myCircularQueueIsFull(circularQueue);  // return true
    myCircularQueueDeQueue(circularQueue);  // return true
    myCircularQueueEnQueue(circularQueue, 4);  // return true
    myCircularQueueRear(circularQueue);  // return 4

    myCircularQueueFree(circularQueue);
    return 0;
}