// Alex is diving into a mathematical challenge to uncover the largest prime factor of a positive integer. Given an integer n (long long int), write a program to determine its greatest prime divisor. 



// Display the result to assist Alex in his exploration.
#include <stdio.h>
int main(int argc, char const *argv[])
{
    // You are using GCC
long long n,largest=0,i=2;
scanf("%lld",&n);
while (n>1)
{
    if (n%i==0)
    {
        largest=i;
        n=n/i;
    }
    else
    {
        i++;
    }
}
printf("%lld",largest);
    return 0;
}
