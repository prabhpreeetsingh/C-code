#include <stdio.h>

int sumOfDigits(int num){
    int sum = 0;
    while(num>0){
        sum+=num%10;
        num/= 10;
    }
}
void bubbleSortByDigitSum(int arr[], int size){
    for (int i = 0; i < size-1; i++)
    {
        for (int j = 0; i < size-i-1; j++)
        {
            int sum1 = sumOfDigits(arr[j]);
            int sum2 = sumOfDigits(arr[j+1]);
            if(sum1>sum2)
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1]=temp;
            }
        }
        
    }
    
}

int main()
{
    int size;
    scanf("%d",&size);
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    bubbleSortByDigitSum(arr,size);
    for (int i = 0; i < size; i++)
    {
        printf("%d ",arr[i]);
    }
    


    return 0;
}
