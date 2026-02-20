#include <cs50.h>
#include <stdio.h>

int add(int a, int b);

int main()
{
    int num1 = get_int("Enter first num:\n ");
    int num2 = get_int("Enter second num: \n ");

    int sum = add(num1, num2);

    printf("Sum: %d\n", sum);

    return 0;
}

int add(int a, int b)
{
    return a+b;
}
