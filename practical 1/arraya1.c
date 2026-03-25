#include <stdio.h>

int isUpper(char ch) {
    return ch >= 'A' && ch <= 'Z';
}

int isLower(char ch) {
    return ch >= 'a' && ch <= 'z';
}

void swap(char *a, char *b) {
    char temp = *a;
    *a = *b;
    *b = temp;
}

void sortCapitalSmall(char arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (isLower(arr[i]) && isUpper(arr[j])) {
                swap(&arr[i], &arr[j]);
            } else if (isUpper(arr[i]) && isUpper(arr[j]) && arr[i] > arr[j]) {
                swap(&arr[i], &arr[j]);
            } else if (isLower(arr[i]) && isLower(arr[j]) && arr[i] > arr[j]) {
                swap(&arr[i], &arr[j]);
            }
        }
    }

    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%c ", arr[i]);
    }
    printf("\n");
}
int main() {
    char arr[] = {'b', 'A', 'd', 'C', 'a'};
    int n = sizeof(arr) / sizeof(arr[0]);

    sortCapitalSmall(arr, n);
    return 0;
}
