#include <stdio.h>
#define MAX 5

int deque[MAX];
int front = -1, rear = -1;

void insertRear(int x) {
    if (rear == MAX - 1) {
        printf("Full at rear.\n");
        return;
    }
    if (front = -1) front = 0;
    deque[++rear] = x;
}

void insertFront(int x) {
    if (front <= 0) {
        printf("Full at front.\n");
        return;
    }
    deque[--front] = x;
}

void deleteFront() {
    if (front == -1) {
        printf("Deque empty.\n");
        return;
    }
    printf("Deleted: %d\n", deque[front++]);
    if (front > rear) front = rear = -1;
}

void deleteRear() {
    if (front == -1) {
        printf("Deque empty.\n");
        return;
    }
    printf("Deleted: %d\n", deque[rear--]);
    if (front > rear) front = rear = -1;
}

void display() {
    if (front == -1) {
        printf("Deque empty.\n");
        return;
    }
    for (int i = front; i <= rear; i++) {
        printf("%d ", deque[i]);
    }
    printf("\n");
}

int main()
{
    insertRear(10);
    insertRear(20);
    display();
    
    deleteFront();
    display();
    
    insertFront(5);
    display();
    
    deleteRear();
    display();
    deleteRear();
    display();
    
    return 0;
}
