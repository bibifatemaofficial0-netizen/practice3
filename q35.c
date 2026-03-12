#include <cs50.h>

#include <stdio.h>



int main(void)

{
       int year = get_int("year: ");
       if(year != 0)
         {
            printf("Invalid year: ");
         }
       if(year % 400  == 0 || year % 100 != 0 && year % 4 == 0 )
        {
            printf("leap_year: ");
        }
       else
       {
            printf("not a leap year: ");
       }
    return 0;
}
