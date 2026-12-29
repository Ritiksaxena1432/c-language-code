#include <stdio.h>

int Even_or_Odd(int a)
{
    if (a % 2 == 0)
    {
        // printf("The Number %d is Even. \n", a);  //
        return 1;
    }
    else
    {
        // printf("The number %d is Odd. \n", a); //
        return 0;
    }
}

int main()
{
    Even_or_Odd(8);

    int b;
    printf("Enter a number=");
    scanf("%d", &b); // By User.
    Even_or_Odd(b);
    int c = Even_or_Odd(b); // By Return.
    if (c == 1)
    {
        printf("The Number of %d is Even\n", b);
    }
    else
    {
        printf("The number of %d is Odd\n", b);
    }

    Even_or_Odd(7); // Direct.
    int d = Even_or_Odd(7);
    if (d == 1)
    {
        printf("The number of  %d is Even.", 7);
    }
    else
    {
        printf("The number of  %d is Odd", 7);
    }

    return 0;
}