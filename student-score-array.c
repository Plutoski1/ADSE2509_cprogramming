/* C program that accepts student scores in an exam,calculate sand displays the mean score*/

#include<stdio.h>
int main(){


//Variable to be used in the program
 unsigned short score[5];//an array
 unsigned short n;
 float meanScore;
 unsigned int total = 0;


 //Prompt user for the student's score
 for(n = 0;n <5;n++){

    printf("Please enter the score for the student %d:\n",n+1);
    scanf("%hu",&score[n]);

 }
 //Calculate the total for the entire class
  for(n = 0;n <5;n++){
    total +=score[n];
  }

  //Calculate the mean/avg.score
  meanScore = total/5.0;

  //Display the mean/avg.score
  printf("\nThe class average/mean score is %.2f",meanScore);
}
