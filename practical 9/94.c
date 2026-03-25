#include <stdio.h>
#include <stdlib.h>

void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1, n2 = r - m;
    int L[n1], R[n2];
    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    for (int j = 0; j < n2; j++) R[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}
void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}
int partition(int arr[], int low, int high, int pivotType) {
    int pivot;
    if (pivotType == 1) pivot = arr[low];
    else if (pivotType == 2) pivot = arr[high];
    else pivot = arr[(low + high) / 2];
    int i = low, j = high;
    while (i <= j) {
        while (arr[i] < pivot) i++;
        while (arr[j] > pivot) j--;
        if (i <= j) {
            int temp = arr[i]; arr[i] = arr[j]; arr[j] = temp;
            i++; j--;
        }
    }
    return i;
}
void quickSort(int arr[], int low, int high, int pivotType) {
    if (low < high) {
        int pi = partition(arr, low, high, pivotType);
        quickSort(arr, low, pi - 1, pivotType);
        quickSort(arr, pi, high, pivotType);
    }
}
void heapify(int arr[], int n, int i) {
    int largest = i, left = 2 * i + 1, right = 2 * i + 2;
    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;
    if (largest != i) {
        int temp = arr[i]; arr[i] = arr[largest]; arr[largest] = temp;
        heapify(arr, n, largest);
    }
}
void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0]; arr[0] = arr[i]; arr[i] = temp;
        heapify(arr, i, 0);
    }
}
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}
int main() {
    int n, choice, pivotType;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n], temp[n];
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    do {
        printf("\n1.Merge Sort\n2.Quick Sort\n3.Heap Sort\n4.Exit\nEnter choice: ");
        scanf("%d", &choice);
        for (int i = 0; i < n; i++) temp[i] = arr[i];
        switch (choice) {
            case 1:
                printf("Before: "); printArray(temp, n);
                mergeSort(temp, 0, n - 1);
                printf("After Merge Sort: "); printArray(temp, n);
                break;
            case 2:
                printf("Select Pivot (1.First 2.Last 3.Middle): ");
                scanf("%d", &pivotType);
                printf("Before: "); printArray(temp, n);
                quickSort(temp, 0, n - 1, pivotType);
                printf("After Quick Sort: "); printArray(temp, n);
                break;
            case 3:
                printf("Before: "); printArray(temp, n);
                heapSort(temp, n);
                printf("After Heap Sort: "); printArray(temp, n);
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    } while (1);
    return 0;
}
