#include <stdio.h>

int main()
{
    int m, n ,j;
    count = 0;

    printf("Enter the range (m and n): ");
    scanf("%d %d", &m, &n);

    printf("Prime numbers between %d and %d are:\n", m, n);

    for ( int i = m; i <= n; i++)
    {
        if (i < 2)
            continue; // skip numbers less than 2

        // check if i is prime
        for ( int j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
                break; // i has a divisor → not prime
        }

        // if inner loop ended normally, j will be > i/2
        if (j > i / 2)
        {
            printf("%d ", i);
            count++;
        }
    }

    printf("\nTotal number of prime numbers: %d\n", count);

    return 0;
}