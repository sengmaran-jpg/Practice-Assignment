#include <cs50.h>
#include <stdio.h>
int main(void)
{
 float n=get_float("Enter Temperature: ");

 if(n>30)
 {
    printf("Hot\n");
 }
 else if(n>=20 && n<=30)
 {
    printf("Warm\n");
 }
 else
 {
    printf("cold\n");
 }
return 0;
}
