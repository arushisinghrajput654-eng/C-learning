#include<stdio.h>

int main(){
    int n;
    printf("Enter Term: ");
    scanf("%d", &n);
    int a = 1;
    int b = 1;
    int sum = 1;
    for(int i=1; i<=n-2; i++){
        sum = a + b;
        a = b;
        b = sum;
    }
    printf("%d", sum);
    return 0;
}
/* FIBONACCI SERIES : 1 1 2 3 5 8 13 21 34 55 89....
   1+1=2, 2+3=5, 5+8=13, 13+21=34.....
   8th term = 6th term + 7th term */