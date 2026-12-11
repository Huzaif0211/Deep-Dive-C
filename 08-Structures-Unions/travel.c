#include <stdio.h>
#include <string.h>

typedef struct travel
{
    char name[50];
    int dlno;
    char route[50];
    int kms_driven;
} data;

int main()
{
    int n;

    printf("No. of drivers you want to enter data of: ");
    scanf("%d", &n);

    getchar();

    data s1[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter name %d : ", i + 1);

        fgets(s1[i].name, sizeof(s1[i].name), stdin);
        s1[i].name[strcspn(s1[i].name, "\n")] = '\0';

        printf("Enter the driving license no.: ");
        scanf("%d", &s1[i].dlno);

        getchar();

        printf("Enter route of your vehicle: ");

        fgets(s1[i].route, sizeof(s1[i].route), stdin);
        s1[i].route[strcspn(s1[i].route, "\n")] = '\0';

        printf("Enter how many kms you have driven: ");
        scanf("%d", &s1[i].kms_driven);

        getchar();
    }

    for (int j = 0; j < n; j++)
    {
        printf("\nThe detail of %d : ", j + 1);
        printf("\nName: %s\nDL no.: %d\nRoute: %s\nKms: %d\n", s1[j].name, s1[j].dlno, s1[j].route, s1[j].kms_driven);
    }

    return 0;
}