#include<stdio.h>
int main(){
    int age;
    double number;
    float number1;
    char character;

    printf("\n................................");
    printf("\nint size = %zu",sizeof(age));
    printf("\ndouble size = %zu",sizeof(number));
    printf("\nfloat size = %zu",sizeof(number1));
    printf("\nchar size = %zu",sizeof(character));
    return 0;
}
