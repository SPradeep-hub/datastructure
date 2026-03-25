#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char ch;
    int freq;
    struct Node *left, *right;
};

struct Node* createNode(char ch, int freq) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->ch = ch;
    node->freq = freq;
    node->left = node->right = NULL;
    return node;
}

struct Node* extractMin(struct Node* arr[], int *size) {
    int minIndex = 0;
    for (int i = 1; i < *size; i++)
        if (arr[i]->freq < arr[minIndex]->freq)
            minIndex = i;
    struct Node* minNode = arr[minIndex];
    for (int i = minIndex; i < *size - 1; i++)
        arr[i] = arr[i + 1];
    (*size)--;
    return minNode;
}

struct Node* buildHuffmanTree(char chars[], int freq[], int n) {
    struct Node* arr[100];
    for (int i = 0; i < n; i++)
        arr[i] = createNode(chars[i], freq[i]);
    int size = n;
    while (size > 1) {
        struct Node* left = extractMin(arr, &size);
        struct Node* right = extractMin(arr, &size);
        struct Node* newNode = createNode('$', left->freq + right->freq);
        newNode->left = left;
        newNode->right = right;
        arr[size++] = newNode;
    }
    return arr[0];
}

void printCodes(struct Node* root, int arr[], int top) {
    static int totalBits = 0, totalFreq = 0;
    if (root->left) {
        arr[top] = 0;
        printCodes(root->left, arr, top + 1);
    }
    if (root->right) {
        arr[top] = 1;
        printCodes(root->right, arr, top + 1);
    }
    if (!(root->left) && !(root->right)) {
        printf("%c: ", root->ch);
        for (int i = 0; i < top; i++)
            printf("%d", arr[i]);
        printf("\n");
        totalBits += root->freq * top;
        totalFreq += root->freq;
    }
    if (root->ch == '$' && root->left && root->right == NULL)
        printf("\nAverage Code Length = %.2f bits/symbol\n", (float)totalBits / totalFreq);
}

int main() {
    int n;
    printf("Enter number of characters: ");
    scanf("%d", &n);
    char chars[n];
    int freq[n];
    for (int i = 0; i < n; i++) {
        printf("Enter character %d: ", i + 1);
        scanf(" %c", &chars[i]);
        printf("Enter frequency of %c: ", chars[i]);
        scanf("%d", &freq[i]);
    }
    struct Node* root = buildHuffmanTree(chars, freq, n);
    int arr[100];
    printf("\nHuffman Codes:\n");
    printCodes(root, arr, 0);
    return 0;
}
