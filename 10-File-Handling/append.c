#include <stdio.h>

int main()
{
    FILE *ptr = NULL;
    char string[20] = {"New content"};

    ptr = fopen("append.txt", "a");

    fprintf(ptr, "%s", string);

    printf("Appended content is: %s", string);

    return 0;
}