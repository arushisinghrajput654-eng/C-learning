#include<stdio.h>

int main(){
    int n;
    printf("Enter a Number: ");
    scanf("%d", &n);
    if(n > 99 && n < 1000){
        printf("It is three number");
    }
    else{
        printf("It is not three number");
    }
    return 0;
}