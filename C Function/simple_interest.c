#include <stdio.h>

float SimpleIntrest(int p,int r,int t){
    float SI=(p*r*t)/100.0;
    printf("The simple Interest is = %.2f\n",SI);
}

int main() {
    
    //Directly.
    SimpleIntrest(1056,3,5); 

    //With Variables.
    int p=3455;    
    int r=6;  
    int t=3;
    SimpleIntrest(p,r,t);
    
    // Input By User.

    int a,b,c;   //a,b,c similar of p,r,t.
    printf("Enter the value of a is = ");
    scanf("%d",&a);

    printf("Enter the value of b is = ");
    scanf("%d",&b);

    printf("Enter the value of c is = ");
    scanf("%d",&c);

    SimpleIntrest(a,b,c);

    return 0;
}