#include <stdio.h>
int main(int argc, char const *argv[])
{
    int num[5] = {1, 5, 9, 4, 8}, *a, *b, *c;

    a = &num[2];
    b = (num + 2);
    c = &num[4];

    // now address of a, b, c will be compared
    if (a == b)
        printf("a and b point to same location and the value is: %d\n", *a);

    if (a != c)
        printf("a and c ❌doesnt point to same location in the memory");

    return 0;
}
