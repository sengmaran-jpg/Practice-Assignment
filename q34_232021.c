#include <cs50.h>
#include <stdio.h>

int main(void)
{
int age= get_int("Enter age: ");



if (age>=18)

{
    int stutus=get_int("Are you citizen: ");
  if(stutus==1)
    {
        printf("Eligible to vote");
    }
    else
    {
        printf("Not Eligible");
    }
}
else
{
  printf("Not eligible ");
}

return 0;

}
