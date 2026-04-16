#include <stdio.h>
int main(int argc, char const *argv[])
{
    int arr[] = {1,20,30,40,50};
    int n = 5;
    int *ptr;
    ptr = arr;
    
    //M-1: Using index with pointer
    printf("Using index notation\n");
    
    for (int i = 0; i < n; i++)
    {
        printf("%d ",ptr[i]);       //same as *(ptr + i)
    }
    printf("\n");
    printf("\n");
    
    // M-2: Using pointer arithmetic
    printf("Using pointer arithmetic\n");

    for (ptr = arr; ptr < arr+n; ptr++)
    {
        printf("%d ",*ptr);         //same as ptr[i]
    }
    
    return 0;
}
