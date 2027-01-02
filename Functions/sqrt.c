#include<stdio.h>
#include<math.h>
int main(){
    int n;
    printf("Enter a Number: ");
    scanf("%d", &n);
    int root = sqrt(n);
    printf("The square root is: %d", root);
    return 0;
}