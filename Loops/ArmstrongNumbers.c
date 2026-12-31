#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    int original = n;
    int power = 1;
    int sum = 0;
    while(n > 0){
        int ld = n%10;
        power = ld * ld * ld;
        sum = sum + power;
        n = n/10;
    }
    if(sum == original) 
    printf("%d is an Armstrong number", original);
    else{
        printf("%d is not an Armstrong number", original);
    }
    return 0;
}