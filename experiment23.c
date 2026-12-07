#include <stdio.h>

int main()
{
    int arr[50], n, i, j, count, first, dup = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");

    for (i = 0; i < n; i++)
    {
        first = 1;
        count = 0;

        for (j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                count++;

                if (j < i)
                    first = 0;
            }
        }

        if (first == 1 && count > 1)
        {
            printf("%d ", arr[i]);
            dup = 1;
        }
    }

    if (dup == 0)
        printf("None");

    return 0;
}