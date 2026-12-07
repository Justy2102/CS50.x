//Just for interest sake

#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int cents = 0;
    int coins = 0;

    do
    {
        cents = get_int("Change (Cents): ");
    }
    while (cents < 0);

    while(cents >= 25) 
    {
        cents = cents - 25;
        coins++;
    }
    while(cents >= 10)
    {
        cents = cents - 10;
        coins++;
    }
    while(cents >= 5)
    {
        cents = cents - 5;
        coins++;
    }
    while(cents >= 1)
    {
        cents = cents - 1;
        coins++;
    }

    printf("Coins: %i\n", coins);

}
