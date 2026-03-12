#include<cs50.h>
#include<stdio.h>

int main(void){
          int n = get_int("Number: ");
          printf("The number is %i\n",n);
          printf("Formatted int: %.2i\n",n);


          float f = get_float("Number: ");
          printf("The float is %f\n", f);
          printf("Formatted float: %.2f\n",f);

          char c = get_char("Character: ");
          printf("The char is %c\n", c);

          return 0;
          }
