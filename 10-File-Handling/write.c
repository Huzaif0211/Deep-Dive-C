#include <stdio.h>

int main()
{
    FILE *ptr = NULL;
    char string[34]= {"Huzaif-the-GOAT"};

    ptr = fopen("write.txt", "w");

    fprintf(ptr,"%s",string);

    printf("The content of this string is: %s",string);

    return 0;
}