#include <stdio.h>
int factorial(int n);           //here we are writing int factorial to declarate the function if we want to write the function after main.
int main()
{
    int  num;
    printf("Enter non-negative integer: ");
    scanf("%d",&num);
    printf("Factorial of %d is :%d\n",num,factorial(num));
    return 0;
}

int factorial(int n){
if (n==0){
    return 1;
}
else{
    return n * factorial(n-1);
}
}
