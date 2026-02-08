// Transpose of Matrix  m x n

#include<stdio.h>

int main()
{
    int m, n;
    
    printf("Enter rows[m] and columns[n]");
    scanf("%d %d", &m, &n);

    int matrix [m][n];
    int transpose [m][n];

    printf("Enter matrix element:\n");

    for (int i=0;  i<m;  i++)
    {
        for (int j=0;  j<n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

     for (int i=0;  i<m;  i++)
    {
        for (int j=0;  j<n; j++)
        {
           transpose[i][j] = matrix[i][j];
        }
    }
    
    printf(" Transpose Matrix:\n");

     for (int i=0;  i<m;  i++)
    {
        for (int j=0;  j<n; j++)
        {
            printf("%d", transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
    
}