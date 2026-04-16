#include <stdio.h>
void increment(int value){
    value++;
}
int main(int argc, char const *argv[])
{
    int b = 5;
    void increment(b);
    return 0;
}
