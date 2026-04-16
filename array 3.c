#include <stdio.h>
int main()
{
    int array[10],n,i,item;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    printf("Enter the elements in array: ");
    for(int i=0;i<n;i++){
        scanf("%d",&array[i]);
    }
    printf("Enter the elements at the beginning: ");
    scanf("%d",&item);
    n++;

    for(int i=n;i>1;i--){
        array[i-1] = array[i-2];
    }
    array[0]=item;
    printf("Resultant array element:");
    for (i = 0; i < n; i++)
    {
        printf("%d ",array[i]);
    }
    
    return 0;
}
