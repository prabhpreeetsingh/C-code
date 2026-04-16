#include <stddef.h>
int main(int argc, char const *argv[])
{
    int a=10;
    int *p=&a;
    printf("%u\n",p);    //output is int type, int is of 4bytes so when we increment p it will shift adress by 4 bytes 
    p++;            
    printf("%u\n",p);   
    p--;            
    printf("%u\n",p);   // output will decrement by 4 bytes because of p--
}
