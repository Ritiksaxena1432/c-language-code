#include <stdio.h>
// int square(int);  //Function Prototype.
int square(int a)
{
    printf("The square of a is = %d\n", a * a);
}
// int cube(int);  //Function Prototype.
int cube(int a)
{
    printf("The cube of a is=%d\n", a * a * a);
}

int main()
{
    // int a=3;
    // int c =square(3);
    int a;
    printf("Enter the number=");
    scanf("%d", &a);
    square(a);

    int b;
    printf("Enter the number=");
    scanf("%d", &b);
    cube(b);
}