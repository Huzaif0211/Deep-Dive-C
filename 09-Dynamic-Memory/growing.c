#include <stdio.h>
#include <stdlib.h>

int main()
{
    int capacity = 2, count = 0, num;
    int *arr;
    int *temp;

    arr = (int *)malloc(capacity * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    while (1)
    {
        scanf("%d", &num);

        if (num == -1)
        {
            break;
        }

        if (count == capacity)
        {
            capacity *= 2;

            temp = (int *)realloc(arr, capacity * sizeof(int));

            if (temp == NULL)
            {
                printf("Memory reallocation failed.\n");
                free(arr);
                return 1;
            }
            arr = temp;
        }

        arr[count] = num;

        count++;
    }

    printf("Stored numbers:");

    for (int i = 0; i < count; i++)
    {
        printf(" %d", arr[i]);
    }
    printf("\n");

    printf("Total numbers: %d\n", count);

    free(arr);

    return 0;
}