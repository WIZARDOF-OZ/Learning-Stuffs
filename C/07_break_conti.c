#include <stdio.h>

int main(){
    for(int i =0; i <7; i++){
        if(i == 5){
            // break;  // exit the whole loop!
            continue; // skips this specific iteration and continues the rest iteration
        }
    }
    return 0;
}