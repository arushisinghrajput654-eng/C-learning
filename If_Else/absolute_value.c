#include<stdio.h>

int main(){
    int n;
    printf("Enter a Number: ");
    scanf("%d", &n);
    if (n > 0){
        printf("%d", n);
    }
    if (n < 0){
        printf("%d", -(n));
    }
    return 0;
}