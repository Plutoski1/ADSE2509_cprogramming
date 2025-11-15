/* C program that demonstrates pointer a operations. */

#include <stdio.h>   // Preprocessor directive with definitions for I/O functions
#include <stdlib.h>

int main()
{
    // Variables to be used in the program
    float num 1


    // Display elements using normal access and pointer access
    for (n = 0; n < sizeof(arr) / sizeof(arr[0]); n++)
        printf("\nNormal access: %2d \tPointer access: %2d", arr[n], *(ptr_arr + n));

    // Display memory addresses and values using pointers
    for (n = 0; n < sizeof(arr) / sizeof(arr[0]); n++)
        printf("\nAddress of element %2d: %p \tValue of element %2d: %2d",
               n + 1, (void*)(ptr_arr + n), n + 1, *(ptr_arr + n));

    //substracting pointers
    printf("\nSubstracting pointers");
    printf("\nDifference between the 5th element(ptr_arr + 4) and the 2nd element (ptr_arr +1) is" "%ld" elements.",(ptr_arr +4) - (ptr_arr + 1));

    return 0;
}
