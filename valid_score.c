/* C program that displays whether a value entered is valid or invalid from 0-100 */

#include<stdio.h>

int main()


{
//Prompt user for score
    int value;
    printf("Please enter a value from 0 to 100: ");
    scanf("%d", &value);

    if(value = 0 || value <= 100)
        printf("valid choice");
    else
        printf("invalid choice");



}











