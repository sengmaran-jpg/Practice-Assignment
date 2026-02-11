#include <cs50.h>
#include <stdio.h>

int max(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main(void)
{
    int a = get_int("Enter number: ");
    int b =get_int("Enter number: ");
    int result=max(a,b);
    printf("Maximum = %d\n", result);
    return 0;
}
