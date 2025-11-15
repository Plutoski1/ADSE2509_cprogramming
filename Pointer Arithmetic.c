/* C program that demonstrates pointer arithmetic operations. */

#include <stdio.h>   // Preprocessor directive with definitions for I/O functions
#include <stdlib.h>

int main()
{
    // Variables to be used in the program
    int arr[] = {5, 10, 15, 20, 25}, n;
    int *ptr_arr = arr;  // Pointer to the first element in the array

    // Display elements using normal access and pointer access
    for (n = 0; n < sizeof(arr) / sizeof(arr[0]); n++)
        printf("\nNormal access: %2d \tPointer access: %2d", arr[n], *(ptr_arr + n));

    // Display memory addresses and values using pointers
    for (n = 0; n < sizeof(arr) / sizeof(arr[0]); n++)
        printf("\nAddress of element %2d: %p \tValue of element %2d: %2d",
               n + 1,(ptr_arr + n), n + 1, *(ptr_arr + n));

    //Substracting pointers
    printf("\nSubstracting pointers");
    printf("\nDifference between the 5th element(ptr_arr + 4) and the 2nd element(ptr_arr + 1) is"
           "%ld elements.",(ptr_arr + 4)-(ptr_arr + 1));

    //Incrementing and decrementing
    printf("\nOriginal value of the first element in the arr[] array is: %d",*ptr_arr);
    (*ptr_arr)++;//Incrementing the value of the 1st element by 1(i.e 5 + 1)
    printf("\nAfter increamenting the value of the first element by 1 we got: %d",*ptr_arr);
    printf("\nOriginal value of the second element in the arr[] array is: %d",*(ptr_arr + 1));
    (*(ptr_arr + 1))--;;//Decrement the value of the 2nd element by 1 (i.e 10 -1)
    printf("\nAfter decrementing the value of the first element by 1 we got: %d",*ptr_arr);



    return 0;
}
