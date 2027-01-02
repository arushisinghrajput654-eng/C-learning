#include<stdio.h>

int main(){
    int a = 25;
    int *x = &a; //int* --> int ka address store krta h.
    // VVIP --> *x = 7;  change the value of a using pointer x.
    int **y = &x; //int** --> int* ka address store krta h.
    printf("%d\n", *x); // 25
    printf("%d\n", **y); // 25
    return 0;
    }