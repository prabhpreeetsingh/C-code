//Object like macros
#include <stdio.h> 

#define PI 3.14159
int main()
{
    double rad = 4.0;
    double area = PI * rad *rad;
    printf("area: %.2f",area);
    return 0;
}