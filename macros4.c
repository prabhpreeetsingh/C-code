//Multi-line macros
#include <stdio.h>
#define COLORS \
"Red", \
"Green", \
"Blue"
int main()
{
    const char colors[][10] = {COLORS};
    printf("Colors in array are: ");
    for (int i = 0; i < 3; i++)
    {
        printf("%s, ",colors[i]);
    }
    
    return 0;
}