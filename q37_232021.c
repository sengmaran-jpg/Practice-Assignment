#include <cs50.h>
#include <stdio.h>

int main (void)
{
  int arr[5];
  arr[0]=get_int("Enter number: ");
  arr[1]=get_int("Enter number: ");
  arr[2]=get_int("Enter number: ");
  arr[3]=get_int("Enter number: ");
  arr[4]=get_int("Enter number: ");


for(int i=0;i<5;i++)
  {
    printf("%d ",arr[i]);
  }
  return 0;
}
