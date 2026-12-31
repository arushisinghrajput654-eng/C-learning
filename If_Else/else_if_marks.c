#include<stdio.h>

int main(){
    int marks;
    printf("Enter percentage: ");
    scanf("%d", &marks);
    if (marks >= 91)
    {
        printf("Grade A");
    }
    else if(marks >= 81 && marks <= 90){
        printf("Grade B");
    }
    else if (marks >=71 && marks <= 80){
        printf("Grade C");
    }
    else if(marks >= 61 && marks <= 70){
        printf("Grade D");
    }
    else if(marks >= 51 && marks <= 60){
        printf("Grade E");
    }
    else{
        printf("Grade F");
    }
    return 0;
}