#include<stdio.h>
int swap(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;
}
int main(){
    int a;
    printf("Enter 1st Number: ");
    scanf("%d", &a);
    int b;
    printf("Enter 2nd Number: ");
    scanf("%d", &b);
    swap(&a, &b);
    printf("The 1st Number is: %d\n", a);
    printf("The 2nd Number is: %d", b);
    return 0;
}