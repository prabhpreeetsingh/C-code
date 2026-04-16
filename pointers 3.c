#include <stdio.h>
int main(int argc, char const *argv[])
{
    int x=10;
    int *p;
    p=&x;
    printf("%d\n",x);
    printf("%u\n",&x);
    printf("%u\n",p);
    
    printf("%p\n",&x);
    printf("%p\n",p);
    
    printf("%p\n",&p);
    printf("%d\n",*p);
    
    return 0;
}
