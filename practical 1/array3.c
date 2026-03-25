#include <stdio.h>

int main() {
    int arr[100], n, pos, choice;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Where to delete from?\n");
    printf("1 - Beginning\n");
    printf("2 - End\n");
    printf("3 - Specific Position\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);
    if (choice == 1) {
        for (int i = 0; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
    }
    else if (choice == 2) {
        n--;
    }
    else if (choice == 3) {
        printf("Enter position to delete (0 to %d): ", n - 1);
        scanf("%d", &pos);
        if (pos < 0 || pos >= n) {
            printf("Invalid position!\n");
            return 1;
        }
        for (int i = pos; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }
        n--;
    }
    else {
        printf("Invalid choice!\n");
        return 1;
    }
    printf("Array after deletion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
