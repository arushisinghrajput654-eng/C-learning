#include<stdio.h>

int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int r = 0;
    while(n != 0){
        int ld;
        ld = n % 10;
        r = r * 10;
        r = r + ld;
        n = n/10;
    }
    printf("%d", r);
    return 0;
}