#include <stdio.h>

struct employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct employee e[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter ID and name: ");
        scanf("%d %s", &e[i].id, e[i].name);

        printf("Enter salary of last 3 months: ");
        for (j = 0; j < 3; j++)
            scanf("%f", &e[i].salary[j]);
    }

    printf("\nEmployee details\n");

    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);
        printf("Salary of last 3 months: ");

        for (j = 0; j < 3; j++)
            printf("%.0f ", e[i].salary[j]);

        printf("\n");
    }

    return 0;
}