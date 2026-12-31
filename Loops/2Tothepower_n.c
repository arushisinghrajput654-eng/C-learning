#include<stdio.h>

int main(){
    int n;
    printf("Enter Term: ");
    scanf("%d", &n);
    int a = 2;
    int power = 1;
    for(int i = 1; i<=n; i++){
        power = power * a;
        printf("2 to the power %d is %d\n", i, power);
    }
    return 0;
}