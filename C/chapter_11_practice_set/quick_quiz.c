#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    scanf("%d", &n);
    float *ptr = (float*) malloc(n*sizeof(float));
    ptr[0] = 3.3;
    ptr[1] = 2.2;
    ptr[2] = 2.5;
    ptr[3] = 3.4;
    ptr[4] = 1.1;
    printf("%f %f", ptr[0], ptr[1]);
    return 0;
}