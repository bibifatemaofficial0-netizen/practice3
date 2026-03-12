#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int a = get_int("First Number: ");
    int b = get_int("Second Number: ");
    int c = get_int("Third Number: ");

    if(a > b && a > c)
     {
          printf("a is the largest.\n");
     }
    else if(b > a && b > c)
     {
          printf("b is the largest.\n");
     }
    else if(c > a && c > b)
     {
          printf("c is the largest.\n");
     }
    else
    {
        printf("There is a tie.\n");
    }
     return 0;
}
