#include<cs50.h>
#include<stdio.h>

int main(void){

    int arr[5] = {10, 20, 30, 40, 50};

    printf("Array elements: ");

    for(int i = 0; i < 5; i++)

        {
            printf("%d ", arr[i]);
        }
        printf("\n");

        return 0;
    }
