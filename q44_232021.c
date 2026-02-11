#include <cs50.h>
#include <stdio.h>

int main(void)
{
  int arr[5];
  int count=0;
  for (int i=0;i<5;i++)
  {
    arr[i]=get_int("Enter number %i: ",i+1);
  }
  for (int i=0;i<5;i++)
  {
    if(arr[i]>0)
    {
        count++;
    }
  }
  printf("positive numbers count: %i",count);
  return 0;
}
