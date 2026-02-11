#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n=get_int("Enter number: ");
    if(n>0)
    {
        printf("positive number");
    }
    else if(n<0)
    {
        printf("negative number");
    }
    else
    {
        printf("Zero");
    }
return 0;



}


