#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    int original = n;
    int sum = 0;
    int r = 0;
    while(n != 0){
        r = r * 10;
        r = r + (n%10);
        n = n/10;
    }
    sum = r + original;
    printf("Sum of numbers is %d\n", sum);
    printf("reversed number is %d", r);
    return 0;
}