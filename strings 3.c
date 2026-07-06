#include <stdio.h>
int main(int argc, char const *argv[])
{
    //below is a 2D array, there 5 is for rows i.e no. of names and 20 is length of one row(length of name we can put) [also 20 consists \0 null value so remaining 19 is for name]
    char names[5][20]={
        "Alice",
        "Bob",
        "Charlie",
        "David",
        "Eve"
    };
    printf("List of names:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d: %s\n",i+1, names[i]);
    }
    
    return 0;
}
