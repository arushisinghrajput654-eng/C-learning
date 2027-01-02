#include<stdio.h>
int prime(int n){
    printf("The prime factor of %d is: ", n);
    for(int i=2; i<=n; i++){
        while(n%i==0){
            printf("%d ", i);
            n = n/i;
        }
    }
    return 0;
}
int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d",&n);
    int factor = prime(n);
    return 0;
}