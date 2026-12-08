#include <stdio.h>

int main(){
    // 0 => false
    // 1 => true
    /*
    if(2){
        printf("This is executable\n");
    
    }
    if(6767){
        printf("This is exectable\n");
    }
    if(2.35){
        printf("Floating points are also executable\n");
    }
    if('c'){
        printf("Char are also executable\n");
    }
    if(0){
        printf("Zero is not exectuded\n");
    }*/

    // ternary operator
    // condition ? expression-if-true : expression-if-false 
    // "?" and ":" are called Ternary Operators

    // switch
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);

    switch(a){
        case 1:
            printf("You entered 1\n");
            break;
        case 2:
            printf("You entered 2\n");
            break;
        case 3: 
            printf("You entered 3\n");
            break;
        case 4:
            printf("You entered 4\n");
            break;
        default:
            printf("You entered a number other than 1, 2, 3, or 4\n");
            
        }
    return 0;
}