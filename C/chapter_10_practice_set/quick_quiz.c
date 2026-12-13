#include <stdio.h>

int main(){
    int n;
    FILE *ptr = fopen("./s.txt", "");
    
    if(ptr == NULL){
        printf("File doesnt exist");
    } else {
        printf("The value of n is: %d", n);
    fscanf(ptr, "%d", &n);
    printf("The value of n is: %d", n);
    fclose(ptr);
    }
    return 0;
}