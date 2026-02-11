#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n=5;
    int i,mul;
    for(i=1;i<=10;i++)
    {
     mul=i*n;
     printf("%d * %d =%d\n",n,i,mul);
    }

return 0;
}
