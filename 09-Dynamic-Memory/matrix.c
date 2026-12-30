
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r, c;
    int **matrix;
    int **temp;

    // Step 1: Get rows and columns
    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0)
    {
        printf("Invalid matrix size.\n");
        return 1;
    }

    // Step 2: Allocate memory for row pointers
    matrix = malloc(r * sizeof *matrix);

    if (matrix == NULL)
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Step 3: Allocate memory for each row
    for (int i = 0; i < r; i++)
    {
        matrix[i] = malloc(c * sizeof *matrix[i]);

        if (matrix[i] == NULL)
        {
            printf("Memory allocation failed!\n");

            for (int j = 0; j < i; j++)
            {
                free(matrix[j]);
            }

            free(matrix);
            return 1;
        }
    }

    // Step 4: Read matrix elements
    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Step 5: Print original matrix
    printf("\nOriginal matrix:\n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Step 6: Print transpose
    printf("\nTranspose:\n");

    for (int j = 0; j < c; j++)
    {
        for (int i = 0; i < r; i++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Step 7: Increase space for one more row
    temp = realloc(matrix, (r + 1) * sizeof *matrix);

    if (temp == NULL)
    {
        printf("Reallocation failed!\n");

        for (int i = 0; i < r; i++)
        {
            free(matrix[i]);
        }

        free(matrix);
        return 1;
    }

    matrix = temp;

    // Step 8: Allocate memory for the new row
    matrix[r] = malloc(c * sizeof *matrix[r]);

    if (matrix[r] == NULL)
    {
        printf("New row allocation failed!\n");

        for (int i = 0; i < r; i++)
        {
            free(matrix[i]);
        }

        free(matrix);
        return 1;
    }

    // Step 9: Read the new row
    printf("\nEnter elements of the new row:\n");

    for (int j = 0; j < c; j++)
    {
        scanf("%d", &matrix[r][j]);
    }

    r++;

    // Step 10: Print updated matrix
    printf("\nUpdated matrix:\n");

    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    // Step 11: Free memory
    for (int i = 0; i < r; i++)
    {
        free(matrix[i]);
    }

    free(matrix);

    return 0;
}
