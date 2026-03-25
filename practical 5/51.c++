#include <stdio.h>
#define SIZE 5
int queue[SIZE];
int front = -1, rear = -1;
void enqueue(int value) {
 if (rear == SIZE - 1) {
 printf("Queue is FULL!\n");
 } else {
 if (front == -1)
 front = 0;
 rear++;
 queue[rear] = value;
 printf("%d inserted into queue\n", value);
 }
}
void dequeue() {
 if (front == -1 || front > rear) {
 printf("Queue is EMPTY!\n");
 } else {
 printf("%d deleted from queue\n", queue[front]);
 front++;
 }
}
void peek() {
 if (front == -1 || front > rear) {
 printf("Queue is EMPTY!\n");
 } else {
 printf("Front element = %d\n", queue[front]);
 }
}
void display() {
 if (front == -1 || front > rear) {
 printf("Queue is EMPTY!\n");
 } else {
 printf("Queue elements: ");
 for (int i = front; i <= rear; i++) { printf("%d ", queue[i]);
 }
 printf("\n");
 }
}
int main() {
 enqueue(10);
 enqueue(20);
 enqueue(30);
 display();
 peek();
 dequeue();
 display();
 dequeue();
 dequeue();
 dequeue();
 return 0;
}
