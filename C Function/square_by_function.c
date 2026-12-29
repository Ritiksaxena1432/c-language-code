#include <stdio.h>
int square(int a);
int square(int a){
    a*a;
}

int main() {
    // int a=3;
    int c =square(3);
    printf("The square of a is=%d",c);
    
    return 0;
}