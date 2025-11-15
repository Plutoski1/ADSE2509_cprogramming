/* c program lowest_tem that accepts temperatures from 3 days of the week and displays the coldest day */
#include<stdio.h>

int main()
{
    float day1,day2,day3 ;


//Input for day 1

    printf("Enter temp for day1: ");
    scanf("\n%f",&day1);

//Input for day 2

    printf("Enter temp for day2: ");
    scanf("\n%f",&day2);

//input for day 3

    printf("Enter temp for day3: ");
    scanf("\n%f",&day3);

    if(day1 < day2 && day1 < day3 )
    {
        printf("lowest temp is day1");
    }

    if(day2 < day1 && day2 < day3)
    {
        printf("lowest temp is day 2");
    }

    if(day3 < day1 && day3 < day1)
    {
        printf("lowest temp is day 3");
    }

}
