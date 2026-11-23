#include<stdio.h>

int reverse(int n, int power){
    if(n/10 == 0){
        return n;
    }
    return (n%10)*power + reverse(n/10, power/10);

}

int count_digit(int n){
    if(n/10 == 0){
        return 1;
    }
    return 1 + count_digit(n/10);

}

int main(void){
    int n= 12345;
    int digits = count_digit(n);
    int power = 1;
    for(int i=0 ; i<digits-1 ; i++){
        power *=10;
    }
     int result = reverse(n, power);

     printf("Result = %d\n", result);
}
