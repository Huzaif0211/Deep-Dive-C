#include <stdio.h>

int main()
{
    FILE *ptr = NULL;
    char string[34];

    ptr = fopen("huzaif.txt", "r");

    fscanf(ptr,"%s",string);

    printf("The content of this string is: %s",string);

    return 0;
}