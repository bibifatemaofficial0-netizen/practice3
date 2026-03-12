#include <cs50.h>
#include <stdio.h>

int main()
{
    float arr[5] ={2.5, 4.5, 6.5, 7.5, 8.5};
          printf("Array Elements: ");
          for(int i=0; i<5;i++){
            printf("%.2f ",arr[i]);
          }
          printf("\n");
          return 0;

}
