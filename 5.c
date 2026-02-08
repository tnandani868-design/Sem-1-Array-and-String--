//WAP to add corresponding elements of two array. 

#include<stdio.h>

int main()
{
    int first[3], second[3], third[3];
    int i;

    for (i=0; i<3; i++)
    {
        printf("Enter element");
        scanf("%d",&first[i]);
    }

     for (i=0; i<3; i++)
    {
        printf("Enter element");
        scanf("%d",&second[i]);
    }

     for (i=0; i<3; i++)
    {
       third[3]= first[i] + second[i] ;

    }

     for (i=0; i<3; i++)
     {
        printf("\n%d", third[3]);
     }

}