// You are using GCC
#include <stdio.h>
int main(){
    int var = 30;
    int *ptr;
    ptr = &var;
    printf("%u\n",ptr);
    ptr++;
    printf("%u\n",ptr);
    ptr--;
    printf("%u\n",ptr);
    double d = 20;
    printf("%d",sizeof(d));
    
    return 0;
}