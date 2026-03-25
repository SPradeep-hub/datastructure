#include <stdio.h>
#include <string.h>
#include <ctype.h>
char opStack[50];
int valStack[50];
int topOp = -1, topVal = -1;
void pushOp(char c) { opStack[++topOp] = c; }
char popOp() { return opStack[topOp--]; }
void pushVal(int x) { valStack[++topVal] = x; }
int popVal() { return valStack[topVal--]; }
int prec(char c)
{
    if (c == '^')
        return 3;
    if (c == '*' || c == '/')
        return 2;
    if (c == '+' || c == '-')
        return 1;
    return -1;
}
void infixToPostfix(char infix[], char postfix[])
{
    int i = 0, j = 0;
    while (infix[i])
    {
        if (isalnum(infix[i]))
            postfix[j++] = infix[i];
        else if (infix[i] == '(')
            pushOp(infix[i]);
        else if (infix[i] == ')')
        {
            while (opStack[topOp] != '(')
                postfix[j++] = popOp();
            popOp();
        }
        else
        {
            while (topOp != -1 && prec(opStack[topOp]) >= prec(infix[i]))
                postfix[j++] = popOp();
            pushOp(infix[i]);
        }
        i++;
    }
    while (topOp != -1)
        postfix[j++] = popOp();
    postfix[j] = '\0';
}
int evalPostfix(char postfix[])
{
    int i = 0, a, b;
    while (postfix[i])
    {
        if (isdigit(postfix[i]))
            pushVal(postfix[i] - '0');
        else
        {
            b = popVal();
            a = popVal();
            switch (postfix[i])
            {
            case '+':
                pushVal(a + b);
                break;
            case '-':
                pushVal(a - b);
                break;
            case '*':
                pushVal(a * b);
                break;
            case '/':
                pushVal(a / b);
                break;
            }
        }
        i++;
    }
    return popVal();
}
int main()
{
    char infix[50], postfix[50];
    printf("Enter Infix: ");
    scanf("%s", infix);
    infixToPostfix(infix, postfix);
    printf("Postfix: %s\n", postfix);
    printf("Evaluation: %d\n", evalPostfix(postfix));
    return 0;
}