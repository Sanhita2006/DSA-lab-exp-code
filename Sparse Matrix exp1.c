// Creation of the shortcut form of a sparse Matrix


#include <stdio.h>

int main()
{
    int a[10][10], s[100][3];
    int rows, cols, i, j, k = 1;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Create shortcut form
    s[0][0] = rows;
    s[0][1] = cols;
    s[0][2] = 0;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            if(a[i][j] != 0)
            {
                s[k][0] = i;
                s[k][1] = j;
                s[k][2] = a[i][j];
                k++;
            }
        }
    }

    s[0][2] = k - 1;

    printf("\nShortcut Form of Sparse Matrix:\n");
    printf("Row\tColumn\tValue\n");

    for(i = 0; i < k; i++)
    {
        printf("%d\t%d\t%d\n",
               s[i][0], s[i][1], s[i][2]);
    }

    return 0;
}
