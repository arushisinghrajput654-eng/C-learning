#include<stdio.h>

int main(){
    double x1, x2, y1, y2, x3, y3;
    double m1 = (y2 - y1)/(x2 - x1);
    double m2 = (y3 - y2)/(x3 - x2);
    printf("Enter x1, x2, y1, y2, x3, y3 : ");
    scanf("%d %d %d %d %d %d", &x1, &x2, &y1, &y2, &x3, &y3);
    if (m1 == m2){
        printf("The points are collinear");
    }
    else{
        printf("Points are not collinear");
    }
    return 0;
}