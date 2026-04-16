#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);

    float gpa[n];

    for (int i = 0; i < n; i++)
    {
        scanf("%f", &gpa[i]);
    }
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (gpa[i] > 3.5)
        {
            count++;
        }

        if (count > 0)
            printf("%d", count);
        else
            printf("No student found with GPA > 3.5");
        return 0;
    }
