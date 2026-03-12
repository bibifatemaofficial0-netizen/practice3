#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int a = get_int("First Number: ");
    int b = get_int("Second Number: ");

    if(a > b)
     {
          printf("a is larger.\n");
     }
    else if(b > a)
     {
          printf("b is larger.\n");
     }
    else
     {
          printf("The numbers are equal.\n");
     }
     return 0;
}
