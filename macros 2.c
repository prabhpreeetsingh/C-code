//Function like macros
#include <stdio.h>
#define min(a,b)  (((a)<(b)) ? (a):(b)) //here proper paranthesis is important as it can affect the mathematical answers
int main()
{
    int a = 102;
    int b = 85;
    printf("Minimum value between"
        " %d and %d is %d\n",a,b,min(a,b));
    
    return 0;
}