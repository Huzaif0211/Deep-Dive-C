#include <stdio.h>
#include <stdlib.h>

int main()
{
    float *arr, highest, lowest;
    int n;

    printf("Enter the number of students you want to enter marks of: ");
    scanf("%d", &n);

    arr = (float *)malloc(n * sizeof(float));

    if (arr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (int i = 0, a = 1; i < n; i++, a++)
    {
        printf("Enter the marks of student %d: ", a);
        scanf("%f", &arr[i]);
    }

    highest = arr[0];

    for (int j = 0; j < n; j++)
    {
        if (arr[j] > highest)
        {
            highest = arr[j];
        }
    }

    lowest = arr[0];

    for (int j = 0; j < n; j++)
    {
        if (arr[j] < lowest)
        {
            lowest = arr[j];
        }
    }

    printf("Highest marks are: %.2f\nLowest marks are: %.2f ", highest, lowest);

    free(arr);

    return 0;
}