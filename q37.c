#include<cs50.h>
#include<stdio.h>

int main(void){

             int numbers[5];

             for(int i = 0; i < 5; i++)
             {
                numbers[i] = get_int("Number: ");
             }


              printf("You Entered: ");

             for(int i = 0; i < 5; i++)
             {
                printf("%i  ", numbers[i]);
             }
            printf("\n");
            }
