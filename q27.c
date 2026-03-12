#include<cs50.h>
#include<stdio.h>

int main(void)
  {
    int n = get_int("Number: ");

    if(n ==  0)
    {
        printf("The number is zero.\n");
    }
     else if(n % 2 == 0)
    {
        printf("The number is even.\n");
    }
     else
    {
        printf("The number is odd.\n");
    }
    return 0;
  }
