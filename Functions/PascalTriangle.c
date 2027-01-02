#include<stdio.h>
int factorial(int x){
    int fact = 1;
    for(int i=2; i<=x; i++ ){
        fact = fact * i;
    }
    return fact;
}
int combination(int i, int j){
    int ncr = factorial(i) / (factorial(j) * factorial(i-j)) ;
    return ncr;
}
int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    for(int i=0; i<=n; i++){
        for(int space=0; space<=n-i; space++){
            printf("  ");
        }
        for(int j=0; j<=i; j++){
            int icj = combination(i,j);
            printf("%3d ", icj);         // %3d is used to print the number in 3 digit format with space for alignment
        }
        printf("\n");
    }
    
    return 0;
}