#include <cs50.h>
#include <stdio.h>

int main(void)
{
    char grade= get_float("Enter grade: ");
    printf("the number is %c\n",grade);
    return 0;
}
