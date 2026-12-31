#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n-1;     // nst = No. of Reverse number
    int top = 1;
    for(int m=1; m<=2*n-1; m++){
        printf("%d ", top);
        if(m<n){
            top++;
        } else{
            top--;
        }
    }
    printf("\n");
    for(int i=1; i<=n-1; i++){
        int a = 1;
        for(int j=1; j<=nst; j++){
            printf("%d ", a);
            a++;
        }
        a--;
        for(int k=1; k<=nsp; k++){
            printf("  ");
        }
        for(int k=1; k<=nst; k++){
            printf("%d ", a);
            a--;
        }
        nsp+=2;
        nst--;
        printf("\n");
    }
    return 0;
}