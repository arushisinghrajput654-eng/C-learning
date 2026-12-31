#include<stdio.h>

int main(){
    int x;
    printf("Enter a Number: ");
    scanf("%d", &x);
    if (x%5 == 0){
        printf("Number is divisible");
    }
    else{
        printf("Number is not divisible");
    }
    return 0;
}