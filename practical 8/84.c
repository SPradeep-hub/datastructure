#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int cq[SIZE];
int front = -1, rear = -1;

void enqueue(int value) {
    if ((rear + 1) % SIZE == front)
        printf("Queue is full!\n");
    else {
        if (front == -1)
            front = 0;
        rear = (rear + 1) % SIZE;
        cq[rear] = value;
    }
}

void dequeue() {
    if (front == -1)
        printf("Queue is empty!\n");
    else {
        printf("Dequeued: %d\n", cq[front]);
        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % SIZE;
    }
}

void peek() {
    if (front == -1)
        printf("Queue is empty!\n");
    else
        printf("Front element: %d\n", cq[front]);
}

void display() {
    if (front == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Circular Queue: ");
    int i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice, value;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Peek 4.Display 5.Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &value); enqueue(value); break;
            case 2: dequeue(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
