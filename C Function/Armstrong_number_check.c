#include <stdio.h>

int Armstrong(int a)
{
    int flag = a;
    int temp = 0;
    int rem = 0;
    while (a > 0)
    {
        rem = a % 10;
        temp = (temp) + (rem * rem * rem);
        a = a / 10;
    }
    if (flag == temp)
    {
        printf("This is a Armstrong Number\n.");
    }
    else
    {
        printf("\nThis is not Armstrong Number.");
    }
}

int main()
{

    Armstrong(153); // Directly.

    int c = 153;
    Armstrong(c); // With Variable.

    return 0;
}