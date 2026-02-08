//Taking Output in Array

#include <stdio.h>
int main() 
{
    int a[5] = { 11, 22, 33, 44, 55 } , i;
    
    for( i=0; i<5; i++)
    {
        printf("\n Element a[%d] is %d ",i, a[i]);
    }
    return 0;
}