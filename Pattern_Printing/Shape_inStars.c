#include<stdio.h>
   //FOR ODD NUMBERS..
int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    int nsp = 1;
    int nst = n-1;
    for(int m = 1; m<=2*n-1; m++){   // For first line
        printf("* ");
    }
    printf("\n");
    for(int i=1; i<=n; i++){
        for(int k=1; k<=nst; k++){   // stars
            printf("* ");
        }
        for(int j=1; j<=nsp; j++){   // space
            printf("  ");
        }
        for(int k=1; k<=nst; k++){    // stars
            printf("* ");
        }
        nsp+=2;
        nst--;
        printf("\n");
    }
    return 0;
}