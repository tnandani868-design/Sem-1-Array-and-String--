// WAP to ask 5 numbers from user and sort them in Ascending order 

//BUBBLE SORT

#include<stdio.h>
#define size 10

int main()
{
    int i, j, arr[10], temp;        // [10]= size   

    for (i=0; i<10; i++)
    {
        printf("Enter element");
        scanf("%d", &arr[i]);

    }

    for (i=0; i<10-1; i++)
    {
        for (j=0; j< 10-1-i; j++)
        {
            if (arr[j] < arr[j+1])
            {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1]  = temp;
            }
        }
    }
    return 0;

}