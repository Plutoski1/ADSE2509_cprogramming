//This is a C program called "circle"
//that accepts the radius of the circle from the user.
//The program then calculates and display's the circles radius, area and circumference.
//For the area and circumference the answer is to 3 d.p.

#include <stdio.h>
#include <stdlib.h>
#include <math.h> // to allow us use common math functions and constants
//#define pi 3.141592


int main()
{
    float radius, circumfrence, area ;
    float pi = 3.142;
    printf("enter a radius: ");
    scanf("\n %3f", &radius);
// radius of a circle

    printf("\n radius is  %.3f", radius);

    //circumfrence of a circle
    circumfrence = 2 * pi * radius;
    printf("\n circumfrence  is  %.3f", circumfrence);

//area of a circle
    area = pi * radius * radius;
    printf("\n area is %.3f", area);



    return 0;
}


