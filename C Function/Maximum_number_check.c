#include <stdio.h>

int max(int a,int b){
    if(a>b)
    {
        printf("The A (%d) is Big.\n",a);
    }
    else if(a==b){
        printf("The A and B is Equal\n");
    }
    else{
        printf("The B (%d) is Big.\n",b);
    }
}

int main() {
    max(98,78); //Directly.

    int a,b;  //Input By User.
    printf("Enter the 1st number is =");
    scanf("%d",&a);
    
    printf("Enter the 2nd number is =");
    scanf("%d",&b);

    max(a,b);

    return 0;
}