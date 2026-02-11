#include <cs50.h>
#include <stdio.h>

int main(void)
{
 int n= get_int("Enter Age: ");

 if(n>=0 && n<=12)
 {
    printf("Child\n");
 }
 else if(n>=13 && n<=19)
 {
    printf("Teen\n");

 }
else if(n>=20 && n<=59)
{
    printf("Adult\n");
}
else
{
    printf("Senior\n");
}

return 0;
}
