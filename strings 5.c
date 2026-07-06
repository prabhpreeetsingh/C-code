#include <stdio.h>
int main(int argc, char const *argv[])
{
    struct Person{
        char name[50];
        int age;
        float height;
    };
    struct Person person1= {"John Doe",25,1.75};
    printf("Name: %s\n",person1.name);
    printf("Age: %d\n",person1.age);
    printf("Height: %.2f\n",person1.height);
    return 0;
}

