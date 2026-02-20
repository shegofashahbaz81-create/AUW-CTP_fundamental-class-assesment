#include <cs50.h>
#include <stdio.h>

int square(int n);

int main(void)
{
    int number = get_int("Enter a number: ");

    int result = square(number);

    printf("Square: %d\n", result);

    return 0;
}

int square(int n)
{
    return n * n;
}
