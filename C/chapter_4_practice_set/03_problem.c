#include <stdio.h>

int main(){
    int n;
    printf("Enter n:");
    scanf("%d", &n);
    int i=1;
    int sum=0;
    while(i<=n){
        sum +=i;
        i++;
    }
        printf("Sum of the first %d naturnal number is %d\n", n,sum);
    return 0;
}