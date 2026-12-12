#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n;

    printf("Enter the size of array you want to create: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        printf("Enter the value of array at this index %d : ", i);
        scanf("%d", &ptr[i]);
    }

    for (int j = 0; j < n; j++)
    {
        printf("The value at %d of this array is %d\n", j, ptr[j]);
    }

    return 0;
}