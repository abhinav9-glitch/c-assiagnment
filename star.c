#include <stdio.h>

int main()
{
    int i, j;
    char a;

    printf("Enter the char: ");
    scanf(" %c", &a);

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%c", a);
        }
        printf("\n");
    }

    return 0;
}