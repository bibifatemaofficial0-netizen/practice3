#include <cs50.h>
#include <stdio.h>

int main(void)
{
         int numbers[5];
         int count = 0;
         for(int i=0; i<5;i++)
         {
            numbers[i] = get_int("Enter integer %i: ", i + 1);
         }

         for (int i = 0; i < 5; i++)
    {
        if (numbers[i] > 0)
        {
            count++;
        }
    }
    printf("Total positive numbers: %i\n", count);

    return 0;
}
