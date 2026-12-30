#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    int *arr;

    printf("Enter how many numbers you want to add to an array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("The elements are: ");

    for (int j = 0; j < n; j++)
    {
        printf("%d ", arr[j]);
    }

    free(arr);

    arr = NULL;

    printf("\nEnter how many numbers you want to add to an array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("The new elements are: ");

    for (int j = 0; j < n; j++)
    {
        printf("%d ", arr[j]);
    }

    free(arr);

    return 0;
}