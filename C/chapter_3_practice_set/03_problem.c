#include <stdio.h>

int main(){
    int amount;
    printf("Enter the amount:");
    scanf("%d", &amount);
    if(amount <250000) printf("No tax slabs will be applied");
    if(amount >=250000 && amount <500000) printf("5 percent tax slabs will be applied");
    if(amount >=500000 && amount <1000000) printf("20 percent tax slabs will be applied");
    if(amount >=1000000) printf("30 percent tax slabs will be applied");
    return 0;
}