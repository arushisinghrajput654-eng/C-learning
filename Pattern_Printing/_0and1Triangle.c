#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        int a = 1;                   // ALTERNATIVE METHOD:
        if(i%2 != 0) a = 1;         // if((i+j)%2==0) printf("1 ");
        else a = 0;                 // else printf("0 ");
        for(int j=1; j<=i; j++){    // IN INNER LOOP 
            if(a==0) a = 1;
            else a = 0;
            printf("%d ", a);
        }
        printf("\n");
    }
    return 0;
}