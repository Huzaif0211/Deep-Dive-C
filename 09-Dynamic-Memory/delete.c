#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, p;
    int *arr;
    int *temp;

    printf("Enter how many numbers you want to add to an array: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Allocation failed!");
        return 1;
    }

    printf("Enter the numbers one by one: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter which position you want to delete: ");
    scanf("%d", &p);

    if (p < 1 || p > n)
    {
        printf("Invalid position!\n");
        free(arr);
        return 1;
    }

    for (int j = p - 1; j < n - 1; j++)
    {
        arr[j] = arr[j + 1];
    }

    temp = (int *)realloc(arr, (n - 1) * sizeof(int));

    if (temp == NULL && n > 1)
    {
        printf("Reallocation failed!\n");
        free(arr);
        return 1;
    }

    if (n > 1)
        arr = temp;
    else
        arr = NULL;

    printf("Elements are: ");

    for (int k = 0; k < n - 1; k++)
    {
        printf("%d ", arr[k]);
    }

    printf("\n");

    free(arr);

    return 0;
}