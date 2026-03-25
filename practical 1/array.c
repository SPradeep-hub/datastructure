#include<stdio.h>
int main()
{
    int arr[1000], n, j = 0, search, found = 0;

    printf("Enter size of array:\n");
    scanf("%d", &n);

    printf("Enter the elements of array:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the number to search:\n");
    scanf("%d", &search);

    while (j < n)
    {
        if (arr[j] == search)
        {
            printf("Number found at position %d\n", j);
            found = 1;
            break;
        }
        j++;
    }
    if (found == 0)
    {
        printf("Number not found in array\n");
    }
    return 0;
}

