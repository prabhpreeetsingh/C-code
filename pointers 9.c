#include <stdio.h>
int main()
{
    int p;
    int x = 6;
    int n = 4;
    int *ptr1, *ptr2;
    ptr1 = &n;
    ptr2 = &x;
    printf("ptr1 = %u, ptr2 = %u\n",ptr1 ,ptr2);

    p = ptr1-ptr2;

    printf("Subtraction of ptr1 & ptr2 is: %d\n",p);        //this will print address of ptr1 - ptr2 (if adress diff. is 4 bytes apart then answer wil be 1 as int as 4bytes)

    return 0;
}