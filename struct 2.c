#include <stdio.h>
typedef struct
{
    int day;
    int month;
    int year;
} Date;
typedef struct
{
    char name[50];
    int emp_id;
    Date join_date;
    float salary;
} Employee;

int main()
{
    Employee e1 = {"Alice", 1011, {15, 6, 2026}, // here used nested struct
                   75000.0};

    Employee e2 = {
        .name = "Bob",
        .emp_id = 1002,
        .join_date = {.day = 1, .month = 2, .year = 2025},
        .salary = 65000.0};
    printf("Employee: %s\n", e1.name);
    printf("Joined: %d/%d/%d\n",
           e1.join_date.day,
           e1.join_date.month,
           e1.join_date.year);

    return 0;
}