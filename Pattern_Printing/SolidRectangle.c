#include<stdio.h>

int main(){
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    int m;
    printf("Enter number of columns: ");
    scanf("%d", &m);
    for(int i=1; i<=n; i++){ // Outer Loop --> no. of lines
        for(int j=1; j<=m; j++){  // Inner loop --> no. of stars in each row.
            printf("*");
        }
        printf("\n");
    }
    return 0;
}