#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n, digit;
    scanf("%d",&n);
    int arr[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    scanf("%d",&digit);
    int r = countOccurencesinArray(arr, n, digit);
    printf("%d times",r);
    return 0;
}

int countOccurencesinArray(int arr[], int size, int digit){
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        int num = arr[i];
        if(num == 0 && digit==0)
        count++;
        while(num>0)
        {
            if(num%10==digit){
                count++;
            }
            num = num/10;
        }
    }
    return count;
}
