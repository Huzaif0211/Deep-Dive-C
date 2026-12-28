#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n = 10;

    ptr = (int *)calloc(n, sizeof(int));

    if (ptr == NULL)
    {
        printf("Allocation failed");
        return 1;
    }

    printf("Initial array is:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        ptr[i] = (i + 1) * (i + 1);
    }

    printf("\nThe updated array is:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", ptr[i]);
    }

    free(ptr);

    return 0;
}