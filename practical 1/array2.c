#include <stdio.h>
int main()
{
    int arr[100], n, pos, val, choice;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value to insert: ");
    scanf("%d", &val);

    printf("Where to insert?\n");
    printf("1-Beginning\n");
    printf("2-End\n");
    printf("3-At Specific Position\n");
    printf("Enter choice (1-3): ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        for (int i = n; i > 0; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[0] = val;
        n++;
    }
    else if (choice == 2)
    {
        arr[n] = val;
        n++;
    }
    else if (choice == 3)
    {
        printf("Enter position (0 to %d): ", n);
        scanf("%d", &pos);
        if (pos < 0 || pos > n)
        {
            printf("Invalid position!\n");
            return 1;
        }
        for (int i = n; i > pos; i--)
        {
            arr[i] = arr[i - 1];
        }
        arr[pos] = val;
        n++;
    }
    else
    {
        printf("Invalid choice!\n");
        return 1;
    }
    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}
