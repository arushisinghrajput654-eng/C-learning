#include<stdio.h>

// 1-2+3-4+5-6 upto n.
int main(){
    int n;
    printf("Enter Term: ");
    scanf("%d", &n);
     int sum = 0;
    for(int i = 1; i<=n; i++){
       if(i%2 != 0){
        sum = sum + i;
       }
       else{
        sum = sum - i;
       }
    }
     printf("%d", sum);
    return 0;
}
// IF NO OF TERMS IS EVEN so sum = -n/2
// FOR ODD : sum = -n/2 + n