#include <stdio.h>

int main(){
    /*
    Question: Print natural number from 10 to 20 where the initial counter is 0.
    */

    int i =0;
    while(i<=20){
        if(i>=10){
            printf("The value of i is %d:\n",i);
        }
        i++;
    }
    return 0;
}