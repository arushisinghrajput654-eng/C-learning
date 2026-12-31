#include<stdio.h>

int main(){
    int n;
    printf("Enter Year: ");
    scanf("%d", &n);
    if (n%4 == 0 && n%100 != 0 || n%400 == 0){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    return 0;
}
/*leap year is a year that is divisible by 4,
but not by 100, or unless it is also divisible by 400 */