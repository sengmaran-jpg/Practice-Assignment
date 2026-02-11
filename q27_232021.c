#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n=get_int("Enter number: ");
    if(n%2==0)
    {
        printf("Even number");
    }
    else if(n==0)
    {
        printf("Zero");
    }
    else
    {
        printf("Odd number");
    }
return 0;



}
