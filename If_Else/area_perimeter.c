#include<stdio.h>

int main(){
    float l, b;
    float area = l * b;
    float perimeter = 2 * (l + b);
    printf("Enter Length");
    scanf("%f", &l);
    printf("Enter Breadth");
    scanf("%f", &b);
    if(area > perimeter){
        printf("Area is greater than perimeter");
    }
    else {
        printf("Area is less than perimeter");
    }
    return 0;
}