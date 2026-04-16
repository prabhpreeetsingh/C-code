#include <stdio.h>
void increment(int num){
    num++;
    printf("In function num %d\n",num);
}
int main()
{
    int value = 5;
    increment(value);
    printf("Outside function value= %d",value);
    

    return 0;
}