#include <stdio.h>
int main(int argc, char const *argv[])
{
    int array[10], i, values;
    printf("Enter 5 array elements");
    for (i = 0; i < 5; i++)
        scanf("%d", &array[i]);
    printf("\nEnter elements to insert: ");
    scanf("%d", &array[i]);
    array[i] = values;
    printf("\nThe New Array is:");
    for (i = 0; i < 6; i++)
        printf("%d ", array[i]);

    return 0;
}
