#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char *names[5];
    char buffer[100];

    printf("Enter 5 names:\n");
    for (int i = 0; i < 5; i++)
    {
        fgets(buffer, sizeof(buffer), stdin);
        buffer[strcspn(buffer, "\n")] = '\0';

        names[i] = malloc((strlen(buffer) + 1) * sizeof(char));
        if (names[i] == NULL)
        {
            printf("Memory allocation failed.\n");
            for (int j = 0; j < i; j++)
            {
                free(names[j]);
            }
            return 1;
        }

        strcpy(names[i], buffer);
    }

    printf("\nStored names:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%s\n", names[i]);
    }

    for (int i = 0; i < 5; i++)
    {
        free(names[i]);
    }

    return 0;
}