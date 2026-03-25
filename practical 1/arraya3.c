#include <stdio.h>
void sortMid(char arr[], int n) {
    int mid = n / 2, i, j;;
 
    char temp;
    for(i = mid - 3; i < mid - 1; i++) {
        for(j = i + 1; j < mid; j++) {
            if(arr[i] < arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for(i = mid + 1; i < mid + 3 && i < n; i++) {
        for(j = i + 1; j <= mid + 3 && j < n; j++) {
            if(arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Left 3 of mid Desc, Right 3 Asc: ");
    for(i = 0; i < n; i++)
        printf("%c ", arr[i]);
    printf("\n");
}
int main() {
    char arr[] = {'f', 'e', 'd', 'x', 'b', 'a', 'c', 'g', 'h'};
    int n = sizeof(arr) / sizeof(arr[0]);
    sortMid(arr, n);
    return 0;
}
