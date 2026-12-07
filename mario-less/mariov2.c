#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int height = 0;

    do 
    {
        height = get_int("Height: ");
    }
    while (height < 1);

    for (int row = 0; row < height; row++)
    {
        for(int space =0; space < height - row - 1; space++)
        {
            printf(" ");
            for(int bricks = -1; bricks <= row; bricks++)
            {
                printf("#");
            }
            print("\n");
        }
        printf("\n");
    }
}