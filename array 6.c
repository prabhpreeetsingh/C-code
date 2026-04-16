#include <stdio.h>
int main()
{
    int array[100], size, pos;
    printf("Enter size of array: ");
    scanf("%d",&size);
    
    printf("Enter %d elements: \n",size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d",&array[i]);
    }

    printf("Enter the position to delete: ");
    scanf("%d",&pos);

    for (int i = pos-1 ; i < size; i++) 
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
