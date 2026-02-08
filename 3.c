// Variable length array

#include <stdio.h>

int main()
{
    // variable: size of an array
    int size;

    // size is provided by the user
    printf("Enter the size of array: ");
    scanf("%d", &size);

    // use of variable length array (VLA)
    int arr[size];

    printf("\nTotal space occupied by array is %d bytes", sizeof(arr));

    return 0;
}
