#include <stdio.h>
int main(int argc, char const *argv[])
{
    int var = 10;
    void *gp;
    gp = &var;
    printf("%d\n",*((int*)gp));
}
