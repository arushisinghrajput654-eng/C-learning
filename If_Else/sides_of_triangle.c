#include<stdio.h>

int main(){
    int a;
    printf("Enter a Number: ");
    scanf("%d", &a);
    int b;
    printf("Enter another Number: ");
    scanf("%d", &b);
    int c;
    printf("Enter a third Number: ");
    scanf("%d", &c);
    if(a + b > c && b + c > a && a + c > b){
        printf("It is a triangle");
    }
    else {
        printf("It is not a triangle");
    }
    return 0;
}