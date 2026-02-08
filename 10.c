// Read 4x4 matrix and print SUM of all elements

#include<stdio.h>

int main()
{
    int matrix[4][4];
    int sum = 0;

    printf("Enter 16 element for 4x4 matrix:\n");

    for (int i=0; i<4; i++)
    {
        for (int j=0; j<4; j++)
        {
            scanf("%d",&matrix[i][j]);
            sum = sum + matrix[i][j];
        }
    }
    printf("Sum of all elements = %d \n", sum);

    return 0;
}