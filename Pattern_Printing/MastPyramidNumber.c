#include<stdio.h>

int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        int a = i - 1;
        for(int space = 1; space<=n-i; space++){  // Loop for space.
            printf("  ");
        }
        for(int j=1; j<=i; j++){     // Loop for number triangle.
            printf("%d ", j);
        }
        for(int k=1; k<=i-1; k++){   // loop for extra thing.
            printf("%d ", a);
            a--;
        }
        printf("\n");
    }
    return 0;
}