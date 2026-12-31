#include<stdio.h>

int main(){
    int n;
    printf("Enter Term: ");
    scanf("%d", &n);
    int a = 1;
    int b = 1;
    int sum;
    if(n >= 1) printf("The 1st term is %d\n", a);
    if(n >= 2) printf("The 2th term is %d\n", b);
    for(int i=3; i<=n; i++){
        sum = a + b;
        a = b;
        b = sum;
        printf("The %dth term is %d\n",i, sum);
    }
    
    return 0;
}