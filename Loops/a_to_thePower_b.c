#include<stdio.h>

int main(){
    int a;
    printf("Enter 1st Number: \n");
    scanf("%d", &a);
    int b;
    printf("Enter 2nd Number: \n");
    scanf("%d", &b);
    int power = 1;
    for(int i = 1; i<=b; i++){
        power = power * a;
    }
    printf("%d", power);
    return 0;
}