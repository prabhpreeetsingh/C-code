#include <stdio.h>
int main(int argc, char const *argv[])
{
    char x;
    scanf("%d",&x);
    switch (x)
    {
    case 'a':
        printf("%c is a vowel");
        break;
    case 'e':
        printf("%c is a vowel");
        break;
    case 'i':
        printf("%c is a vowel");
        break;
    case 'o':
        printf("%c is a vowel");
        break;
    case 'u':
        printf("%c is a vowel");
        break;
    
    default:
    printf("Invalid input")
        break;
    }
    return 0;
}
