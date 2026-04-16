#include <stdio.h>
int main()
{
    char x;
    scanf("%c", &x);
    switch (x)
    {
    case 'a':
    case 'e':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        printf("%c is a vowel", x);
        break;
    default:
        printf("Invalid input");
        break;
    }
    return 0;
}
