#include <stdio.h>
int main(int argc, char const *argv[])
{
    int age = 18;
    int* ptr = &age;
    printf("%d\n",age);
    printf("%p\n",&age);
    printf("%p\n",ptr);
    return 0;
}
