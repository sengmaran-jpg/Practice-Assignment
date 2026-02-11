#include <cs50.h>
#include <stdio.h>

float add (int a, int b )
{
  float add=0;
    return a+b;
}
int main(void)
{
    int x = get_int("Enter number: ");
    int y = get_int("Enter number: ");

    printf("Sum: %.2f\n", add(x, y));
    return 0;
}
