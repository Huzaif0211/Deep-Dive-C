#include <stdio.h>
#include <string.h>

int main()
{
    char str[200];
    int insideTag = 0;

    printf("Enter HTML: ");

    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '<')
        {
            insideTag = 1;
        }
        else if (str[i] == '>')
        {
            insideTag = 0;
        }
        else if (insideTag == 0)
        {
            printf("%c", str[i]);
        }
    }

    return 0;
}
