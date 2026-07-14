#include <stdio.h>
#include <cs50.h>
int main (void)
{
    int y = get_int("enter number of times\n");
    for (int i =1; i <=y; i++)
    {
        for (int j =1; j<=i; j++)
        {
            printf ("#");
        }
        printf("\n");
    }
}
