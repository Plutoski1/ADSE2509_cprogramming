/* C program that accepts students' scores in an exam,
   calculates and displays the mean score and grade. */

#include <stdio.h>   // Pre-processor directive with definitions for I/O functions
#include <string.h>  // For strcpy()

int main()
{
    // Variables to be used in the program
   unsigned short numOfstudents,numOfsubjects;
   unsigned short n,a;// Looping variables


    // Prompt the user for the number of students and subjects
   printf("Please enter the number of students in the class");
   scanf("%uh",&numOfstudents);
   printf("please enter the number of subjects students are taking");
   scanf("%uh",&numOfsubjects);

    // Arrays to store student info
    int total[numOfStudents];
    float mean[numOfStudents];
    char grade[numOfStudents];
    char comment[numOfStudents][12];

    // Arrays to hold names and scores
    char studentNames[numOfStudents][20], subjectNames[numOfSubjects][15];
    unsigned short studentScore[numOfStudents][numOfSubjects];

    // Input subject names
    printf("\nEnter the names of the subjects:\n");
    for (a = 0; a < numOfSubjects; a++)
    {
        printf("Subject %hu -> ", a + 1);
        scanf("%s", subjectNames[a]);
    }

    // Input student names
    printf("\nEnter the names of the students:\n");
    for (n = 0; n < numOfStudents; n++)
    {
        printf("Student %hu -> ", n + 1);
        scanf("%s", studentNames[n]);
    }

    // Read each student's score per subject
    for (n = 0; n < numOfStudents; n++)
    {
        total[n] = 0; // Initialize total
        printf("\n--- Enter scores for %s ---\n", studentNames[n]);

        for (a = 0; a < numOfSubjects; a++)
        {
            printf("Score in %s -> ", subjectNames[a]);
            scanf("%hu", &studentScore[n][a]);
            total[n] += studentScore[n][a];
        }

        // Calculate mean
        mean[n] = total[n] / (float)numOfSubjects;

        // Assign grade
        if (mean[n] >= 70)
            grade[n] = 'A';
        else if (mean[n] >= 60)
            grade[n] = 'B';
        else if (mean[n] >= 50)
            grade[n] = 'C';
        else if (mean[n] >= 40)
            grade[n] = 'D';
        else
            grade[n] = 'E';

        // Assign comment using switch-case
        switch (grade[n])
        {
        case 'A':
            strcpy(comment[n], "Excellent");
            break;
        case 'B':
            strcpy(comment[n], "Very Good");
            break;
        case 'C':
            strcpy(comment[n], "Good");
            break;
        case 'D':
            strcpy(comment[n], "Fair");
            break;
        case 'E':
            strcpy(comment[n], "Poor");
            break;
        default:
            strcpy(comment[n], "Invalid");
            break;
        }
    }

    // Display results
    printf("\n\n%-15s", "Student Name");
    for (a = 0; a < numOfSubjects; a++)
        printf("%-12s", subjectNames[a]);
    printf("%-8s%-10s%-8s%-12s\n", "Total", "Average", "Grade", "Comment");

    for (n = 0; n < numOfStudents; n++)
    {
        printf("%-15s", studentNames[n]);
        for (a = 0; a < numOfSubjects; a++)
            printf("%-12hu", studentScore[n][a]);
        printf("%-8d%-10.2f%-8c%-12s\n",
               total[n], mean[n], grade[n], comment[n]);
    }

    return 0;
}
