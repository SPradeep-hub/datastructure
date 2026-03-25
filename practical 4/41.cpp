#include <stdio.h>
#define Max 100
int Stack[Max];
int top = -1;
void push()
{
    int push_num;
    if (top == Max - 1)
    {
        printf("Stack overfow\n");
        return;
    }
    printf("Enter the element to push:");
    scanf("%d", &push_num);
    Stack[++top] = push_num;
    printf("Top is updated:%d\n", top);
}
void pop()
{
    if (top == -1)
    {
        printf("Stack underfow\n");
        return;
    }
    printf("%d is removed from stack\n", Stack[top]);
    printf("And top is updated:%d\n", --top);
}
void display()
{
    if (top == -1)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("The Elements inside stack are:\n");
        for (int i = 0; i < top + 1; i++)
        {
            printf("%d ", Stack[i]);
        }
        printf("\n");
    }
}
int main()
{
    int choice;
    printf("Enter:\n1 for push\n2 for pop\n3 for display\nEnter any number to exit\n");
    while (1)
    {
        printf("\nEnter your Choice:");
        if (scanf("%d", &choice) != 1)
        {
            printf("\nEnter numeric input only");
            break;
        };
        switch (choice)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        default:
            printf("\nExit\n");
            return 0;
        }
    }
}