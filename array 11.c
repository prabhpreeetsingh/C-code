#include <stdio.h>
void countEvenOdd(int arr[], int n)
{
    int i, even = 0, odd = 0;
    for (i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    printf("Even elements = %d\n", even);
    printf("odd elements = %d", odd);
}
int main()
{
    int arr[6] = {1, 2, 3, 4, 5, 6};
    // scanf("%d",&arr[5]);
    countEvenOdd(arr, 6);
    return 0;
}
