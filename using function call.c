#include <stdio.h>
int main()
{
    char ch;
    printf("Enter the character: ");
    ch = getchar();
    // printf("%c", ch);        printf and putchar does same work
    putchar(ch);

    return 0;
}