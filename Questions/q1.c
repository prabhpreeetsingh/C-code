// Emma is organizing a science exhibition and wants to create displays with a specific number of objects.
//  She needs to ensure the number of objects in each display is a power of 2 for symmetry.
// Write a program to help Emma check if a given number N is a power of 2. 
#include <stdio.h>
int main(){
    int N;
    scanf("%d",&N);
    if (N<=0){
        printf("NO");
        return 0;
    }
    while(N%2==0){
        N=N/2;
    }
    if (N==1)
        printf("YES");
    else 
        printf("NO");
    
    return 0;
    
}