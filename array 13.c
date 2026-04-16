// BUBBLE SORTING
#include <stdio.h>
int main()
{   
    // will sort this array 👇🏻
    int arr[5] = {5, 1, 4, 2, 8};
    int i, j, temp;

    for (i = 0; i < 5 - i - 1; i++)
    {
        for (j = 0; j < 5 - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Sorted array\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d", arr[i]);
    }

    return 0;
}
