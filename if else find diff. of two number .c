#include <stdio.h>

int main(int argc, char const *argv[])
{
    int x,y;
    scanf("%d %d",&x,&y);
    if (x>y){
        printf("%d",x-y);
    }
    if (x<y){
        printf("%d",y-x);
    }

    return 0;
}
