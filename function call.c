#include <stdio.h>
int addNumbers(int a,int b){
    int sum = a+b;
    return sum;
}


int main()
{
    int result;
    result = addNumbers(5,7);
    printf("The result is %d",result);
    return 0;
}
