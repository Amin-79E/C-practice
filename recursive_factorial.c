#include<stdio.h>

int factorial(int n){
    if(n == 0){
        return 1;
    }
    return n * factorial(n-1); 
}

int main(void){
    int n=5;
    int result = factorial(n);

    printf("Result = %d\n", result);

    return 0;
}
