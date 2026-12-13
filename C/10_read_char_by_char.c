#include <stdio.h>

int main(){
     int n;
    FILE *ptr = fopen("s.txt", "r");

    while(1){
        char c = fgetc(ptr);
        printf("%c", c);
        if(c == EOF){
            break;
        }
    }
    return 0;
}