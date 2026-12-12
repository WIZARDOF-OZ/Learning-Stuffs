#include <stdio.h>

int main(){
    int product=1;
    int n=6;
    for(int i =0; i<=n;i++){
       product *=n;
    }
    printf("Factorial of the given %d number is %d\n", n,product);
    return 0;
}