#include <stdio.h>

// int cube(int);  //Function Prototype.
int cube(int a){  
    printf("The cube of a is=%d\n", a * a * a);
}

int main() {
    int b;
    printf("Enter the number=");
    scanf("%d", &b);
    cube(b);
}
    return 0;
}