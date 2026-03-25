#include <stdio.h>

void sort(char arr[], int n) {
    int i, j;
    char temp;

    for(i = 0; i < 2; i++) {
        for(j = i + 1; j < 3; j++) {
            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    for(i = n - 3; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i] < arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("First 3 Ascending, Last 3 Descending: ");
    for(i = 0; i < n; i++)
        printf("%c ", arr[i]);
    printf("\n");
}

int main() {
    char arr[] = {'f', 'b', 'd', 'a', 'e', 'c'};
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, n);

    return 0;
}
