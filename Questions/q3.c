// Styles needs to find the first repeated digit in an integer. He needs a program that checks for repeated digits and displays the first repeated digit it encounters.
//  If there are no repeated digits, a warning message must be displayed accordingly.
// Help him with the code that uses a while loop.
// Input format :
// The input consists of an integer n, which represents the input number.
// Output format :
// The output displays "First repeated digit: " followed by the first repeated digit found in n.
// If there are no repeated digits in n, the output displays "No repeated digits found."

#include <stdio.h>
int main(int argc, char const *argv[])
{
    long n, temp, copy;
    int d1, d2, found = 0;
    scanf("%ld", &n);
    copy = n;
    while (copy > 0)
    {
        d1 = copy % 10;
        temp = copy / 10;

        while (temp > 0)
        {
            d2 = temp % 10;
            if (d1 == d2)
                found = d1;
            temp = temp / 10;
        }
        copy = copy / 10;
    }
    if (found)
        printf("First repeated digit: %d", found);
    else
        printf("No repeated digits found.");

    return 0;
}
