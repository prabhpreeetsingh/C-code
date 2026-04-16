#include <stdio.h>
int main()
{
    int x,y,z;
    scanf("First no.: %d",&x);
    scanf("Second no.: %d",&y);
    scanf("Third no.: %d",&z);
    if (x>y && x>z){
        printf("%d",x);
        
    }
    else if (y>x && y>z){           //here we can also delete y>x as its been already checked so no need to write
        printf("%d",y);
        
    }
    else{
        printf("%d",z);
        
    }
    return 0;
}





//using nested if else
