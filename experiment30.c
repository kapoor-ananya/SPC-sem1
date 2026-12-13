#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50], s3[100];
    int choice, result;

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    do
    {
        printf("\nMenu\n");
        printf("1. strlen\n");
        printf("2. strcat\n");
        printf("3. strcpy\n");
        printf("4. strcmp\n");
        printf("5. strrev\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of %s = %d\n", s1, (int)strlen(s1));
                printf("Length of %s = %d\n", s2, (int)strlen(s2));
                break;
            case 2:
                strcpy(s3, s1);
                strcat(s3, s2);
                printf("After strcat = %s\n", s3);
                break;
            case 3:
                strcpy(s3, s1);
                printf("After strcpy, copied string = %s\n", s3);
                break;
            case 4:
                result = strcmp(s1, s2);
                if (result == 0)
                    printf("%s and %s are equal\n", s1, s2);
                else if (result > 0)
                    printf("%s is greater than %s\n", s1, s2);
                else
                    printf("%s is smaller than %s\n", s1, s2);
                break;
            case 5:
                strcpy(s3, s1);
                strrev(s3);
                printf("Reverse of %s = %s\n", s1, s3);
                break;
            case 6:
                printf("Exiting\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}