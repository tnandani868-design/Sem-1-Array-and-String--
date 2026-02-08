//to insert a value in an array at a position given by user.

/* value = 99    position= 3            99
                                0  1  2  3  4  5  

           arr[position]= value                     
*/

#include<stdio.h>

int main()
{
    int arr[10], i, value, position;
    
    printf("Enter the value");
    scanf("%d",&value);

    printf("Enter position");
    scanf("%d",&position);

    arr[position] = value;

    printf("\n Value at %d position is %d",position, arr[position]);
}