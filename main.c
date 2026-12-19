#include <stdio.h>
#include <cs50.h>
void brick(int n);
void space(int n);


int main(void)
// prints a staircasing brick stucture
{
    // prompts user to choose the height of the brick structure, accepts integers 1-8 inclusive
    int n = -6;
    while (!(n >=1 && n <= 8))
    {
        n = get_int("pick an integer from 1 to 8 inclusive ");
    }
    // each line has an increasing number of bricks on each side of a constant single space
    for (int i = 1; i <= n; i++)
    {
        space(n - i);
        brick(i);
        space(2);
        brick(i);
        printf("\n");
    }
}

void brick(int n)
// prints n number of # on the same line
{
    for (int i = 0; i < n; i++)
    {
        printf("#");
    }
}

void space(int n)
// prints n number of empty spaces on the same line
{
    for (int i = 0; i < n; i++)
    {
        printf(" ");
    }
}
