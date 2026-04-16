#include <stdio.h>
int main(int argc, char const *argv[])
{
    int arr[]={10,20,30,40,50};
    int *ptr=arr;
    printf("ptr = %u, *ptr = %d\n",ptr, *ptr);
    
    ptr++;
    printf("after ptr++ = %u, *ptr = %d\n",ptr, *ptr);
    
    ptr++;
    printf("after ptr++ = %u, *ptr = %d\n",ptr, *ptr);
    
    return 0;
}
