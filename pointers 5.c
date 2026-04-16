#include <stddef.h>
int main()
{
    int *np=NULL;
    if(np!=NULL){
        printf("%d\n",*np);
    }
    else{
        printf("np is NULL");
    }
}

// Types of pointer: 
// 1. void(generic): generic pointer that point to any type,
// 2. NULL: pointer that doesnt point to any memory
// 3. Wild: declared but not assigned any address
// 4.  