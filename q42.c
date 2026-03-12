#include <cs50.h>
#include <stdio.h>

int main()
{
          char word[20];
          string input = get_string("Enter a word: ");
          printf("The word is: %s\n", input);

          return 0;
}
