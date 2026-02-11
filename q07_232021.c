#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int age=get_int("Enter Age: ");
    float height=get_int("Enter height: ");
    char grade=get_int("Enter Grade: ");


    printf("age: %d\n",age);
    printf("height: %.f\n",height);
    printf("grade: %c\n",grade);


    return 0;
}
