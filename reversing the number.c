#include <stdio.h>
void reverse(int no)
{
    int y, rev;
    while (no != 0)
    {
        y = no % 10;
        rev = rev * 10 + y;
        no = no / 10;
    }
    printf("%d", rev);
}

int main()
{
    int p;
    scanf("%d", &p);
    reverse(p);
    return 0;
}

// SECOND METHOD
// #include <stdio.h>
// int reverse(int n)
// {
//     static int rev = 0;
//     if (n == 0)

//         return rev;
//     rev = rev * 10 + rev % 10;
//     return reverse(n / 10);
// }

// int main()
// {
//     int x;
//     scanf("%d", x);
//     printf("%d", &x);
//     return 0;
// }
