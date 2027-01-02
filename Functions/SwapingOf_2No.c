#include<stdio.h>

int main(){
    int a;
    printf("Enter 1st Number: ");
    scanf("%d", &a);
    int b;
    printf("Enter 2nd Number: ");
    scanf("%d", &b);
    int temp = a;
    a = b;
    b = temp;
    printf("The 1st Number is: %d\n", a);
    printf("The 2nd Number is: %d", b);
    return 0;
}
//  WITHOUT USING 3RD VARIABLE
// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter 1st Number: ");
//     scanf("%d", &a);
//     int b;
//     printf("Enter 2nd Number: ");
//     scanf("%d", &b);
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     printf("The 1st Number is: %d\n", a);
//     printf("The 2nd Number is: %d", b);
//     return 0;
// }