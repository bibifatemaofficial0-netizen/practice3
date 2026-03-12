#include<cs50.h>
#include<stdio.h>

int main(void)
{
    int n = get_int("Number: ");

    if(n >= 1 && n <= 100)
   {
        printf("%i is in range.\n" , n);
   }
    else
   {
        printf("%i is out of range.\n" , n);
   }
   return 0;
}
