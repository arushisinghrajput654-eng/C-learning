#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    int ch = 'A';
    int nsp = 1;
    int nst = n-1;                 // nst = no. of stars in alphabet.
    for(int m=1; m<=2*n-1; m++){
        printf("%c ", ch);
        ch++;
    }
    printf("\n");
    for(int i=1; i<=n; i++){
        char a = 'A';
        for(int j=1; j<=nst; j++){
            printf("%c ", a);
            a++;
        }
        for(int k=1; k<=nsp; k++){
            printf("  ");
            a++;
        }
        for(int k=1; k<=nst; k++){
            printf("%c ", a);
            a++;
        }
        nsp+=2;
        nst--;
        printf("\n");
    }
    return 0;
}