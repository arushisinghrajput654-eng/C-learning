#include<stdio.h>

int main(){
    int Ram, Shyam, Ajay;
    printf("Enter Ram's Age");
    scanf("%d", &Ram);
    printf("Enter Shyam's Age");
    scanf("%d", &Shyam);
    printf("Enter Ajay's Age");
    scanf("%d", &Ajay);
    if(Ram < Shyam){
        if(Ram < Ajay){
            printf("Ram is youngest");
        }
        else{
            printf("Ajay is youngest");
        }
    }
    else{
        if(Shyam < Ajay){
            printf("Shyam is youngest");
        }else{
            printf("Ajay is youngest");
        }
    }
    return 0;
}