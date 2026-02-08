// Matrix 3x3

/*  1 2 3       1 2 3          2 4  6
    4 5 6   +   4 5 6     =    8 10 12
    7 8 9       7 8 9         14 16 18
*/


#include<stdio.h>
#define row 3
#define col 3

int main()
{
    int matA[row][col], matB[row][col], matC[row][col];
    int i,j;

    for (i=0; i<row; i++)
    {
        for (j=0; j<col; j++)
        {
            printf("\nEnter element");
            scanf("%d",&matA[i][j]);
        }
    }

    for (i=0; i<row; i++)
    {
        for (j=0; j<col; j++)
        {
            printf("\nEnter element");
            scanf("%d",&matB[i][j]);
        }
    }

    for (i=0; i<row; i++)
    {
        for (j=0; j<col; j++)
        {
            matC[i][j]= matA[i][j] + matB[i][j];
        }
    }

      for (i=0; i<row; i++)
    {
        for (j=0; j<col; j++)
        {
            printf("\n%d", matC[i][j]);
        }
    }

    return 0;
}