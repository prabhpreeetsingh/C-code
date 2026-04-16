#include <stdio.h>
void add(int *ptr)
{
    (*ptr)++; 
    // Here value of i will be incremented as *ptr is coming from add(p) and p is address of i therefore we have direct memory adress access so value will be incremented from 12 to 13
}

int main()
{
    int *p, i = 12;
    p = &i;
    add(p);
    printf("%d", *p);
    return 0;
}
