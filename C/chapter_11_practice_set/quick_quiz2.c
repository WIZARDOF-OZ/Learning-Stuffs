#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    scanf("%d", &n);
    int *ptr = (int*) calloc(n,sizeof(int));
    ptr[0] = 3;
    ptr[1] = 2;
    ptr[2] = 2;
    ptr[3] = 3;
    ptr[4] = 1;
    printf("%d %d", ptr[0], ptr[1]);
    free(ptr);
    return 0;
}