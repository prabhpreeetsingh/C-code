#include <stdio.h>
int main(int argc, char const *argv[])
{
    int data[100],n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    printf("Enter the elements in array: ");
    for(int i=0;i<n;i++){
        scanf("%d",&data[i]);
    }
    for(int i=0;i<n;i++){
        printf("%d ",data[i]);
    }
    return 0;
}
