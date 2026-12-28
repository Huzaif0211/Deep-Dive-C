#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[100];
    int *counters;

    counters = (int *)calloc(26, sizeof(int));

    if (counters == NULL)
    {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter a string of lowercase English letters: ");
    scanf("%99s", str);

    if (str[0] == '\0')
    {
        free(counters);
        return 1;
    }

    for (int i = 0; str[i] != '\0'; i++)
    {

        if (str[i] >= 'a' && str[i] <= 'z')
        {
            int index = str[i] - 'a';
            counters[index]++;
        }
    }

    printf("\nLetter frequencies:\n");

    for (int i = 0; i < 26; i++)
    {
        if (counters[i] > 0)
        {
            printf("%c: %d\n", 'a' + i, counters[i]);
        }
    }

    free(counters);

    return 0;
}