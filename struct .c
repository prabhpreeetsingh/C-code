#include <stdio.h>
typedef struct{
char name[50];
int age;
}Person;

int main()
{
    Person p1 = {"Alice",25};
    Person *ptr = &p1;      //pointer to structure

    // Two ways to access members via pointer:
    // 1. dereference then dot
    printf("Name: %s\n", (*ptr).name);
    printf("Age: %d\n", (*ptr).age);

    // 2. Arrow operator(preffered)
    printf("Name: %s\n", ptr->name);
    printf("Age: %d\n", ptr->age);


    return 0;
}