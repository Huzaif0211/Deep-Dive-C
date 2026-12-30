#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, counter = 0, index = 0;
    int *arr;

    printf("Enter how many numbers you want to add in array: ");
    scanf("%d", &n);

    if (n < 1 || n > 1000)
    {
        printf("Invalid array size\n");
        return 1;
    }

    arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter %d numbers: ", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Move even numbers to the beginning
    for (int j = 0; j < n; j++)
    {
        if (arr[j] % 2 == 0)
        {
            arr[index] = arr[j];
            index++;
            counter++;
        }
    }

    // Handle the case where no even numbers exist
    if (counter == 0)
    {
        printf("No even numbers found\n");
        free(arr);
        return 0;
    }

    // Shrink the allocated memory
    int *temp = realloc(arr, counter * sizeof(int));

    if (temp == NULL)
    {
        printf("Reallocation failed\n");
        free(arr);
        return 1;
    }

    arr = temp;

    printf("Even numbers: ");

    for (int k = 0; k < counter; k++)
    {
        printf("%d ", arr[k]);
    }

    printf("\n");

    free(arr);

    return 0;
}