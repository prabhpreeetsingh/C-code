#include <stdio.h>
int main(int argc, char const *argv[])
{
    //ARRAY OF POINTERS (WILL HELP TO PRESERVE UNUSED MEMORY UNLIKE IN strings3.c which was using 23 bytes of char but 100 bytes were already reserved)
    char *names[]={
        "Alice",
        "Bob",
        "Charlie",
        "David",
        "Eve"
    };

    int count = sizeof(names)/sizeof(names[0]);      //will count no. of 
    printf("List of names:\n");
    for (int i = 0; i < count; i++)
    {
        printf("%d: %s\n",i+1, names[i]);
    }
    
    return 0;
}
