#include <stdio.h>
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
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}
int main() {
    int n, pivotType;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Select Pivot Type: 1.First 2.Last 3.Middle: ");
    scanf("%d", &pivotType);
    printf("Before sorting: ");
    printArray(arr, n);
    quickSort(arr, 0, n - 1, pivotType);
    printf("After Quick Sort: ");
    printArray(arr, n);
    return 0;
}
