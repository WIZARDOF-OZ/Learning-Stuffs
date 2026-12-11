#include <stdio.h>

int main(){
    char c;
    printf("Enter a character:");
    scanf(" %c", &c);
    if(c>='A' && c<='Z') printf("It is uppercase");
    else if(c>='a' && c<='z') printf("It is lowercase");
    else printf("Invalid input");
    return 0;
}