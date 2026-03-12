#include<cs50.h>
#include<stdio.h>

int main(void)
{
            int numbers[5];

            int sum = 0;

            float average;

            printf("Enter 5 integers:\n");

            for(int i = 0; i < 5; i++)
        {
            numbers[i] = get_int("numbers %d: ", i + 1);
            sum += numbers[i];
        }
           average = (float)sum / 5.0;

           printf("Average = %.2f\n" , average);

           return 0;
    }
