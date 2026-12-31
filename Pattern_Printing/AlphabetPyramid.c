#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        for(int k=1; k<=n-i; k++){
            printf("  ");
        }
        char ch = 'A';
        for(int j=1; j<=2*i-1; j++){
            printf("%c ", ch);
            ch++;
        }
        printf("\n");
    }
    return 0;
}