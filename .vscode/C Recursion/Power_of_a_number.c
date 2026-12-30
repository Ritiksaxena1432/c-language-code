#include <stdio.h>

int power(int a,int b){
    if(b==0){
        return 1;
    }
    else{
        return a*power(a,b-1);
    }
}

int main() {
    int a=4,b=2;
    int result=power(a,b);
    printf("Power of number %d is=%d",a,result);
    return 0;
}