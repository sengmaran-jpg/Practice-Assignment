#include <cs50.h>
#include <stdio.h>
int main(void)
{
int x=get_int ("Enter x: ");
int y=get_int ("Enter y: ");
int z=get_int ("Enter z: ");

if(x>y && x>z)
{
    printf("%d is greatest number",x);
}
else if(y>x && y>z)
{
    printf("%d is greatest number",y);
}
else if (z>x && z>y)
{
    printf("%d is greatest number",z);
}
else
{
    printf("tie");
}
return 0;
}
