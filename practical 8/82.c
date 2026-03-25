#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int stack1[MAX], stack2[MAX];
int top1 = -1, top2 = -1;

void push1(int x) { stack1[++top1] = x; }
void push2(int x) { stack2[++top2] = x; }
int pop1() { return stack1[top1--]; }
int pop2() { return stack2[top2--]; }

void enqueue(int x) {
    push1(x);
}

void dequeue() {
    if (top1 == -1) {
        printf("Queue is empty!\n");
        return;
    }
    while (top1 != -1)
        push2(pop1());
    printf("Dequeued: %d\n", pop2());
    while (top2 != -1)
        push1(pop2());
}

void peek() {
    if (top1 == -1) {
        printf("Queue is empty!\n");
        return;
    }
    while (top1 != -1)
        push2(pop1());
    printf("Front element: %d\n", stack2[top2]);
    while (top2 != -1)
        push1(pop2());
}

void display() {
    if (top1 == -1) {
        printf("Queue is empty!\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = 0; i <= top1; i++)
        printf("%d ", stack1[i]);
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
