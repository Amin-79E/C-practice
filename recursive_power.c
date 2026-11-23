#include<stdio.h>

int power(int base, int exp){
   if(exp ==0){
     return 1;
   }
   return base * power(base, exp-1);
}

int main(void){
    int base = 3;
    int exp = 3;

    int result = power(base,exp);

    printf("result = %d\n", result);
    return 0;
}
