#include <stdio.h>
#define MAX 5

int deque[MAX];
int front = -1;
int rear = -1;

int isFull() {
    return ((front == 0 && rear == MAX - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}

void insertFront(int value) {
    if (isFull()) {
        printf("Deque is full.\n");
        return;
    }
    
    if (front == -1) {
        front = 0; 
        rear = 0;
    } else if (front == 0) {
        front = MAX - 1;
    } else {
        front--;
    }
    
    deque[front] = value;
}

void insertRear(int value) {
    if (isFull()) {
        printf("Deque is full.\n");
        return;
    }
    
    if (front == -1) {
        front = 0; 
        rear = 0;
    } else if (rear == MAX-1) {
        rear = 0;
    } else {
        rear++;
    }
    
    deque[rear] = value;
}

void deleteFront() {
    if (isEmpty()) {
        printf("Deque is Empty.\n");
        return;
    }  
    
    printf("Deleted %d from front.\n", deque[front]);
    
    if (front == rear) {
        front = -1;
        rear = -1;
    } else if (front == MAX-1) {
        front = 0;
    } else {
        front++;
    }
}

void deleteRear() {
    if (isEmpty()) {
        printf("Deque is Empty.\n");
        return;
    }  
    
    printf("Deleted %d from front.\n", deque[rear]);
    
    if (front == rear) {
        front = -1;
        rear = -1;
    } else if (rear == 0) {
        rear = MAX-1;
    } else {
        rear--;
    }
}

void display() {
    if (isEmpty()) {
        printf("Deque is Empty.\n");
        return;
    }  
    
    printf("Deque Elements:\n");
    int i = front;
    while (1) {
        printf("%d ", deque[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main()
{
    insertRear(10);
    insertRear(20);
    insertFront(5);
    insertFront(2);
    display();

    deleteFront();
    deleteRear();
    display();

    insertRear(30);
    insertFront(1);
    display();

    return 0;
}