#include <stdio.h>
// in read mode we can use only fgetc() and fscanf() to read the data from the file.
// while in write mode we can use fputc() and fprintf() to write the data into the file.
int main(){
    int n;
    FILE *ptr = fopen("s.txt", "r");
    fscanf(ptr, "%d", &n);
    
    printf("The value of n is: %c", fgetc(ptr));
    fclose(ptr);
    return 0;
}