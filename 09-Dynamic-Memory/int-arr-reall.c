#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;
    int n;

    printf("Enter the size of array you want to create: ");
    scanf("%d", &n);

    arr = (int *)calloc(n, sizeof(int));

    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of array at this index %d : ", i);
        scanf("%d", &arr[i]);
    }

    for (int j = 0; j < n; j++)
    {
        printf("The value at %d of this array is: %d\n", j, arr[j]);
    }

    printf("Enter the size of new array you want to create: ");
    scanf("%d", &n);

    arr = (int *)realloc(arr, n * sizeof(int));

    for (int k = 0; k < n; k++)
    {
        printf("Enter the value of new array at this index %d : ", k);
        scanf("%d", &arr[k]);
    }

    for (int l = 0; l < n; l++)
    {
        printf("The value at %d of this array is: %d\n", l, arr[l]);
    }

    free(arr);

    return 0;
}