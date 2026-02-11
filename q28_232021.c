#include <cs50.h>
#include <stdio.h>

int main(void)
{
 int n=get_int("Enter number: ");

 if(n>=1 && n<100)
 {
    printf("In range");
 }
 else
 {
    printf("Not in range");
 }
return 0;
}
