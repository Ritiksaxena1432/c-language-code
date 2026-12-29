#include <stdio.h>

int Even_or_Odd(int a){
    if(a%2==0)
    {
        printf("The Number %d is Even. ",a);
    }
    else{
        printf("The number %d is Odd. ",a);

}
}

int main() {
    int b;
    printf("Enter a number=");
    scanf("%d",&b);
    Even_or_Odd(b);
    return 0;
}