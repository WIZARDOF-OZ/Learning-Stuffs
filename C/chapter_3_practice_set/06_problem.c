#include <stdio.h>

int main(){
    int a,b,c,d;
    printf("Enter the numbers(with spaces):");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    if(a>b && a>c && a>d) printf("A is the largest",a);
    else if(b>a && b>c && b>d) printf("B is the largest",b);
    else if(c>a && c>b && c>d) printf("C is the largest",c);
    else if(d>a && d>b && d>c) printf("D is the largest",d);
    else printf("All numbers are equal");
    return 0;
}