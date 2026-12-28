#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;
    int n, sum = 0;

    printf("Enter how many elements you want in array: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter value of array at this index %d: ", i);
        scanf("%d", &arr[i]);
    }

    for (int j = 0; j < n; j++)
    {
        sum = sum + arr[j];
    }

    float avg = (float)sum / n;

    printf("Sum is: %d\nAverage is: %.2f", sum, avg);

    free(arr);

    return 0;
}