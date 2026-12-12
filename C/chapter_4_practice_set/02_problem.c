#include <stdio.h>

int main(){
    int n;
    printf("Enter the number:\n");
    scanf("%d", &n);
    for(int i=n; i<10; i++){
      
        printf("%d x %d = %d\n", n,i-1, n*i);
    }
    return 0;
}