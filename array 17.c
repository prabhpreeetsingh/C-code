//  To find equivalent index of an array, by finding sum of lower array and sum of higher index and equate both , if both are same then return first one else return -1
#include <stdio.h>
int main()
{
    int size,n,sum = 0, leftSum=0 ;
    printf("Enter size of array: ");
    scanf("%d",&size);
    int arr[10];
    for (int i = 0; i < size; i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    

    for (int i = 0; i < size; i++)
    {
        sum-=arr[i];
        if(leftSum==sum){
            printf("\nEquivalent Index: %d",i);
            return 0;
        }
        leftSum+=arr[i];
    }
    printf("-1");
    
    return 0;
}
