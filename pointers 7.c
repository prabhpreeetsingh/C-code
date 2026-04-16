#include <stddef.h>
int main(int argc, char const *argv[])
{
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 10;
    printf("value before free: %d\n",*ptr);

    free(ptr);

    printf("value after free(dangling pointer): %d\n",*ptr);
    return 0;
}
