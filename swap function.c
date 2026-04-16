#include <stdio.h>
void swap(int a, int b)
// void swap(int *a, int *b)
{
    int c;
    c = a;
    a = b;
    b = c;
    // c = *a;       *a(pointer) is value at adress operator
    // *a = *b;
    // *b = c;
    // printf("Inside function a=%d b=%d \n",*a,*b);
    printf("Inside function a=%d b=%d \n",a,b);
}

int main()
{
    int x = 50, y = 30;
    printf("Before sawpping x=%d & y=%d \n", x, y);
    swap(x, y);
    // swap(&x, &y);
    printf("after sawpping x=%d & y=%d ", x, y);
    return 0;
}


// a=50 b- 30
//x     y
// b=50 b=