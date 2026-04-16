#include <stdio.h>
int main()
{
    char name[50];
    printf("Enter the character: ");
    gets(name);
    // printf("You entered the character: %s",name);    printf and puts will do give same results
    puts(name);

    return 0;
}