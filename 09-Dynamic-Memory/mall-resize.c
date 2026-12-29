#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 5, m;
    int *arr;

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter 5 numbers that you want to add to array: ");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter the size of new array: ");
    scanf("%d", &m);

    int *temp;
    temp = (int *)realloc(arr, m * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        free(arr);
        return 1;
    }

    arr = temp;

    if (m > n)
    {
        printf("Enter %d more numbers: ", m - n);

        for (int i = n; i < m; i++)
        {
            scanf("%d", &arr[i]);
        }
    }

    printf("Final array: ");

    for (int i = 0; i < m; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");

    free(arr);

    return 0;
}