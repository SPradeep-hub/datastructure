#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue1[MAX], queue2[MAX];
int front1 = -1, rear1 = -1, front2 = -1, rear2 = -1;

void enqueue1(int x) { queue1[++rear1] = x; }
int dequeue1() { return queue1[++front1]; }
int isEmpty1() { return front1 == rear1; }

void push(int x) {
    enqueue1(x);
}

void pop() {
    if (isEmpty1()) {
        printf("Stack is empty!\n");
        return;
    }
    int size = rear1 - front1;
    for (int i = 0; i < size - 1; i++)
        queue2[++rear2] = dequeue1();
    printf("Popped: %d\n", dequeue1());
    while (front2 != rear2)
        enqueue1(queue2[++front2]);
    front2 = rear2 = -1;
}

void peek() {
    if (isEmpty1()) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Top element: %d\n", queue1[rear1]);
}

void display() {
    if (isEmpty1()) {
        printf("Stack is empty!\n");
        return;
    }
    printf("Stack elements: ");
    for (int i = front1 + 1; i <= rear1; i++)
        printf("%d ", queue1[i]);
    printf("\n");
}

int main() {
    int choice, value;
    while (1) {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\nEnter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: printf("Enter value: "); scanf("%d", &value); push(value); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 5: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
