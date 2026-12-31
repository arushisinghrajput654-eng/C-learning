#include<stdio.h>

int main(){
    int n;
    printf("Enter Term: ");
    scanf("%d", &n);
    // int a = 1;
    // for(int i=1; i<=n; i++){
        
    //     a = a * 2;
    //     printf("%d\n", a);
    // }
    int a = 3;
    for(int i = 1; i<=n; i++){
        a = a * 4;
        printf("%d\n", a);
    }
    return 0;
}