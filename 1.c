// Taking Input in Array

#include <stdio.h>
int main() 
{
    int a[5], i;
    
    for( i=0; i<5; i++)
    {
        printf("\n Enter a[%d]:",i);
        scanf("%d", &a[i]);
    }
    return 0;
}