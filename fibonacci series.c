// Fibonacci series:- 0       1       1       2        3       5       8       13        21......
//                  first   second  next
//                          first   second  next
//                                  first   second    next
// here, next will be sum of previous two, i.e (first+second)
#include <stdio.h>
int fibonacci(int n)
{
    // fibonacci series
    int first = 0, second = 1, next, i;

    for (i = 0; i <= n; i++)
    {
        if (i <= 1)
        {
            next = i;
        }
        else
        {
            next = (first + second);
            first = second;
            second = next;
        }
        printf("%d ", next);
    }
}

int main()
{
    int x;
    scanf("%d",&x);
    fibonacci(x);
    return 0;
}

            //SECOND METHOD


// #include <stdio.h>
// int fibonacii(int n){
//     if (n==0){
//         return 0;
//     }
//     else if (n==1){
//         return 1;
//     }
//     else{
//         return fibonacii(n-1) + fibonacii(n-2);
//     }
// }

// int main()
// {
//     int x,res,i;
//     scanf("%d",&x);
// for (i = 0; i < x; i++)
// {
//     printf("%d ",fibonacci(i));
// }
// return 0;

// }

