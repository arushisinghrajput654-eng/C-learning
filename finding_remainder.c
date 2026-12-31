#include<stdio.h>

int main(){
    int a, b;
    printf("Enter First No:");
    scanf("%d", &a);
    printf("Enter Second No:");
    scanf("%d", &b);
    int q = a / b;
    int r = a - b * q;
    printf("Remainder is: %d", r);  // or printf("Remainder is: %d", a % b);
    return 0;
}