#include<stdio.h>

int count_digit(int n){
    if(n/10 == 0){
        return 1;
    }
    return 1 + count_digit(n/10);

}

int main(void){

    int n = 777777;
    int result = count_digit(n);

    printf("result = %d\n", result);

}
