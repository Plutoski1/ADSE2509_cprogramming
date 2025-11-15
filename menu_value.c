/* C program called Menu item that accepts values between 1 - 4, to indicate */

#include<stdio.h>

int main() {

  int menu;
  printf("Enter the number between 1 to 4");
  scanf("\n%i",&menu);

  switch(menu) {


    case 1:
    printf("Appetiser");
    break;

    case 2:
    printf("Main dish");
    break;

    case 3:
    printf("Dessert");
    break;

    case 4:
    printf("Drink");
    break;

    default:
    printf("Invalid Option");



  }

    return 0;
}

