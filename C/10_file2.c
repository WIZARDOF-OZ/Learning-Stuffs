#include <stdio.h>

int main(){
    int n;
    FILE *ptr = fopen("xx.txt", "w+");
   n=42;
   fprintf(ptr, "%d", n);
    fclose(ptr);
    return 0;
}