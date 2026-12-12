// Addition of two sparse matrices using shortcut representation


#include <stdio.h>

int main()
{
    int a[10][10], b[10][10];
    int s1[100][3], s2[100][3], sum[200][3];
    int r, c, i, j, k1 = 1, k2 = 1, k3 = 1;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    // Input first matrix
    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Input second matrix
    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    // Convert first matrix into triplet form
    s1[0][0] = r;
    s1[0][1] = c;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(a[i][j] != 0)
            {
                s1[k1][0] = i;
                s1[k1][1] = j;
                s1[k1][2] = a[i][j];
                k1++;
            }
        }
    }
    s1[0][2] = k1 - 1;

    // Convert second matrix into triplet form
    s2[0][0] = r;
    s2[0][1] = c;

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            if(b[i][j] != 0)
            {
                s2[k2][0] = i;
                s2[k2][1] = j;
                s2[k2][2] = b[i][j];
                k2++;
            }
        }
    }
    s2[0][2] = k2 - 1;

    // Add two sparse matrices
    sum[0][0] = r;
    sum[0][1] = c;

    i = 1;
    j = 1;

    while(i < k1 && j < k2)
    {
        if(s1[i][0] < s2[j][0] ||
          (s1[i][0] == s2[j][0] &&
           s1[i][1] < s2[j][1]))
        {
            sum[k3][0] = s1[i][0];
            sum[k3][1] = s1[i][1];
            sum[k3][2] = s1[i][2];
            i++;
            k3++;
        }
        else if(s1[i][0] > s2[j][0] ||
               (s1[i][0] == s2[j][0] &&
                s1[i][1] > s2[j][1]))
        {
            sum[k3][0] = s2[j][0];
            sum[k3][1] = s2[j][1];
            sum[k3][2] = s2[j][2];
            j++;
            k3++;
        }
        else
        {
            int value = s1[i][2] + s2[j][2];

            if(value != 0)
            {
                sum[k3][0] = s1[i][0];
                sum[k3][1] = s1[i][1];
                sum[k3][2] = value;
                k3++;
            }

            i++;
            j++;
        }
    }

    // Copy remaining elements
    while(i < k1)
    {
        sum[k3][0] = s1[i][0];
        sum[k3][1] = s1[i][1];
        sum[k3][2] = s1[i][2];
        i++;
        k3++;
    }

    while(j < k2)
    {
        sum[k3][0] = s2[j][0];
        sum[k3][1] = s2[j][1];
        sum[k3][2] = s2[j][2];
        j++;
        k3++;
    }

    sum[0][2] = k3 - 1;

    // Display result
    printf("\nAddition in Shortcut Form:\n");
    printf("Row\tColumn\tValue\n");

    for(i = 0; i < k3; i++)
    {
        printf("%d\t%d\t%d\n",
               sum[i][0], sum[i][1], sum[i][2]);
    }

    return 0;
}
