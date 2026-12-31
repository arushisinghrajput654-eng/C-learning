#include<stdio.h>

int main(){
    float radius;
    printf("Enter radius");
    scanf("%f\n", &radius);

    printf("Volume of sphere is %f", 4.0/3.0 * 3.14 * radius * radius * radius);

    return 0;
}