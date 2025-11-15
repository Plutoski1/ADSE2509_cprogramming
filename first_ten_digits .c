/* C program that displays the sum of only odd numbers from 1 to 100*/

#include<stdio.h>
int main(){


//Variable to be used in the program
 int sum = 1;

 for (int i = 1; i <=99; i = i+1){
    sum = sum + i;
 }



    printf("%d",sum);
}
