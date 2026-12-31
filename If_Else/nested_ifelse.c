#include<stdio.h>

int main(){
    int x;
    printf("Enter a Number");
    scanf("%d", &x);
    if(x % 5 == 0){
        if (x % 3 == 0){
            if (x % 15 != 0){
                printf("%d is divisible by 5 or 3 but not by 15", x);
            }
            else{
                printf("%d is divisible by 5 or 3 and also by 15", x);
            }
        }
        else{
            printf("%d is divisible by 5 or 3 but not by 15", x);
        }
    }
    else{
        printf("Not divisible by 5 or 3");
    }
    return 0;
}