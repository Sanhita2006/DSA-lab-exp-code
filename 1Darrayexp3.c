// Creation of ID array dynamically.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, n, i;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    a = (int *)malloc(n * sizeof(int));

    if(a == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Array elements are: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    free(a);

    return 0;
}
