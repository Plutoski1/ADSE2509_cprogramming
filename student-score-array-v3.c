/* C program that accepts student scores in an exam,calculate sand displays the mean score,the highest and lowest scores*/

#include<stdio.h>
int main(){


//Variable to be used in the program
 unsigned short score[5];//an array
 unsigned short n;
 float meanScore;
 unsigned int total = 0;
 unsigned short highestScore = 0, lowestScore = 120;

 //Prompt the user for the student's score while calculating the class score
 for(n = 0;n <5;n++){

    printf("Please enter the score for the student %d:\n",n+1);
    scanf("%hu",&score[n]);
      total +=score[n];

      //Get the highest and lowest scores

     if(score[n] > highestScore)
     highestScore =score[n];
      if(score[n] < lowestScore)
     lowestScore =score[n];


 }


  //Calculate the mean/avg.score
  meanScore = total/5.0;

  //Display the mean/avg.score
  printf("\nClass Details");
  printf("\n.....................");
  printf("\nTotal Score:%d",total);
  printf("\nThe class average/mean score is %.2f",meanScore);
  printf("\nHighest score is %uh",highestScore);
  printf("\nLowest score is %uh",lowestScore);
  printf("\n.....................");

}
