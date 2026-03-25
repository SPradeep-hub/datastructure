#include <stdio.h>
void basicSelectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[min])
                min = j;
        int temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
}
void advancedSelectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i, max = i;
        for (int j = i + 1; j < n - i; j++) {
            if (arr[j] < arr[min]) min = j;
            if (arr[j] > arr[max]) max = j;
        }

        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
        if (max == i)
            max = min;

        temp = arr[n - 1 - i];
        arr[n - 1 - i] = arr[max];
        arr[max] = temp;
    }
}

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++)
        for (int j = 0; j < n-i-1; j++)
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
}

void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int temp = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > temp)
            arr[j + 1] = arr[j--];
        arr[j + 1] = temp;
    }
}

void advancedInsertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int temp = arr[i];
        int left = 0, right = i - 1, mid;
        while (left <= right) {
            mid = (left + right) / 2;
            if (arr[mid] > temp)
                right = mid - 1;
            else
                left = mid + 1;
        }
        for (int j = i - 1; j >= left; j--)
            arr[j + 1] = arr[j];
        arr[left] = temp;
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[100], n, choice;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter choice (1-5):\n");
    printf("1. Basic Selection Sort\n2. Advanced Selection Sort\n3. Bubble Sort\n4. Insertion Sort\n5. Advanced Insertion Sort\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1: basicSelectionSort(arr, n); break;
        case 2: advancedSelectionSort(arr, n); break;
        case 3: bubbleSort(arr, n); break;
        case 4: insertionSort(arr, n); break;
        case 5: advancedInsertionSort(arr, n); break;
        default: printf("Invalid choice\n"); return 1;
    }

    printf("Sorted Array: ");
    printArray(arr, n);
    return 0;
}
