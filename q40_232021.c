#include <cs50.h>
#include <stdio.h>

int main(void)
{
int num[]={10,12,30,4,52};
int largest=num[0];
for(int i=1;i<5;i++)
{
    if(num[i]>largest)
    {
        largest=num[i];
    }
}
  printf("the largest number is %d\n",largest);
return 0;
}

