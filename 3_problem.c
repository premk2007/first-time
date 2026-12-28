#include<stdio.h>
int armstrong(int n){
    int original =n,sum = 0,r;
    while(n > 0){
        r = n%10;
        sum = sum + r*r*r;
        n = n/10;
    }
    return original == sum;
}
 
int main(){
    if(armstrong(153))
        printf("153 is an Armstrong number\n");
    else
        printf("153 is not an Armstrong number\n");
    return 0;
}