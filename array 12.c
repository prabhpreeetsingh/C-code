#include <stdio.h>
void doubleArray(int arr[], int n)
{
    // int modi = arr[0];

   for (int i = 0; i < n; i++)
   {
     arr[i]*=2;
   }
   
}
int main()
{
    int arr[3] = {5,10,15};
    int i;
    doubleArray(arr,3);
    printf("Modified Array: ");
    for ( i = 0; i < 3; i++)
    {
        printf("%d",arr[i]);
    }
    
    return 0;
}
