#include <stdio.h>
int findMax(int arr[], int n)
{
    int max = arr[0];
    for (int i = 0; i < n; ++i)
    {
        if (max < arr[i])
            max = arr[i];
    }
    return max;
}

int main()
{

    int arr[5] = {12, 45, 7, 89, 34};
    int result;

    result = findMax(arr, 5);

    printf("Maximum = %d", result);
    return 0;
}
