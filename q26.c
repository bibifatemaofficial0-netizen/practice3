#include<cs50.h>
#include<stdio.h>

int main(void)
  {
    int n = get_int("Number: ");

    if(n > 0)
    {
        printf("The number is positive.\n");
    }
     else if(n < 0)
    {
        printf("The number is negative.\n");
    }
     else
    {
        printf("The number is zero.\n");
    }
    return 0;
  }
