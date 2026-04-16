#include <stdio.h>
int main()
{
    int array[100], size;
    printf("Enter size of array: ");
    scanf("%d",&size);
    
    printf("Enter %d elements: ",size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d",&array[i]);
    }



    for (int i = 0 ; i < size-1; i++) 
    {
        array[i] = array[i+1];
    }
    size--;

    printf("Array after deletion:\n");
    for (int i = 0; i < size; i++)
    {
        printf("%d ",array[i]);
    }
    

    return 0;
}
