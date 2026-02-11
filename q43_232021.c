#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{

  string names[3];

  for(int i=0; i<3; i++)
  {
    names[i]= get_string("Name %i: ",i+1);

  }
 for(int i=0;i<3;i++)
 {
   printf("name: %s\n",names[i]);
 }

return 0;
}
