#include <cs50.h>
#include <stdio.h>
int check_temperature(int temp, int fan_status);

int main(void)
{
    int temperature = get_int("Enter temperature: ");
    int fan_status = get_int("Enter fan status (1 = ON, 0 = OFF): ");

    int result = check_temperature(temperature, fan_status);

    if (result == 1)
    {
        printf("Fan should be ON\n");
    }
    else
    {
        printf("Fan should be OFF\n");
    }

    return 0;
}

int check_temperature(int temp, int fan_status)
{
    if (temp > 30)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
