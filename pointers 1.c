// if *ptr is only declared as int *ptr then when we write printf("%d",*ptr), this is just dereferencing
// size of pointer doesnt depend upon datatype, it depends upon cpu architecture i.e  8bytes for 64bit CPU , 4bytes for 32bit CPU


#include <stdio.h>
int main(int argc, char const *argv[])
{
    int num = 25;
    printf("value of number is %d, address of num is :%u",num,&num);
    return 0;
}
