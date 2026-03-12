#include<cs50.h>
#include<stdio.h>

int main(void)
 {
    int marks = get_int("Marks: ");

    if(marks >= 80 && marks <= 100)
    {
        printf("Grade A.\n");
    }
    else if(marks >= 70 && marks <= 79)
    {
        printf("Grade B.\n");
    }
    else if(marks >= 60 && marks <= 69)
    {
        printf("Grade C.\n");
    }
    else if(marks >= 50 && marks <= 59)
    {
        printf("Grade D.\n");
    }
    else if(marks >= 0 && marks <= 49)
    {
        printf("Grade F.\n");
    }
    else
    {
       printf("Invalid Marks.\n");
    }
    return 0;
 }
