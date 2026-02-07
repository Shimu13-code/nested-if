#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int age = get_int("Age: ");
    int is_student = get_int("Are you a student? (1 for Yes, 0 for No): ");
    int price;

    // 2. Main age logic
    if (age < 12)
    {
        price = 50;
    }
    else if (age <= 60)
    {
        if (is_student == 1)
        {
            price = 80;
        }
        else
        {
            price = 100;
        }
    }
    else
    {
        price = 60;
    }

    printf("Ticket Price: %d\n", price);
}
