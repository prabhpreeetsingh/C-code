#include <stdio.h>
int main(int argc, char const *argv[])
{
    char str[100];
    printf("Enter a string value: ");
    // scanf("%s",str);
    fgets(str,50,stdin);
    // printf("You entered: %s\n",str);    
    printf("You entered: ");   
    puts(str);
    return 0;
}
