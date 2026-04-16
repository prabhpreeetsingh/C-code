// area of circle, area of triangle  ,rectangle

#include <stdio.h>
int main()
{
    int x;
    float rad, l, b, areac, arear;
    scanf("%d", &x);

    switch (x)
    {
    case 1:
        scanf("%f", &rad);
        areac = 3.14 * rad * rad;
        printf("Area of circle is %f", areac);
        break;
    case 2:
        scanf("%f %f", &l, &b);
        arear = l * b;
        printf("Area of rectangle is %f", arear);
    case 3:
        printf("Exited!!!!");
        break;

    default:
        printf("Invaild input");
        break;
    }
    return 0;
}