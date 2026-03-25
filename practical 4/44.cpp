#include <stdio.h>
#define MAX 100
int undoStack[MAX];
int top = -1;
void addOperation(int val) {
 undoStack[++top] = val;
 printf("Added: %d\n", val);
}
void undo() {
 if (top == -1)
 printf("Nothing to undo!\n");
 else
 printf("Undo: %d\n", undoStack[top--]);
}
int main() {
 int choice, val;
 while (1) {
 printf("\n1.Add Operation 2.Undo 3.Exit\n");
 scanf("%d", &choice); switch (choice) {
 case 1:
 printf("Enter value: ");
 scanf("%d", &val);
 addOperation(val);
 break;
 case 2:
 undo();
 break;
 case 3: return 0;
 }
 }
}