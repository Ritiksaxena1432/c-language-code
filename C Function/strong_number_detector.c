#include <stdio.h>

int Armstrong(int a){
    int temp=0;
    int flag=a;
    while(a>0)
    {
        a=a%10;
        temp=(temp)+(a*a*a);
        a=a/10;
    }
} 

int main() {
    
    return 0;
}