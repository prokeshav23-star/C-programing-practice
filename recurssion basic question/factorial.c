#include<stdio.h>

int f(int n){
   if(n==1){
    return n;
   }

   return n*f(n-1);
}




void main(){
    int n;
    printf("enter a number =");
    scanf("%d",&n);
    int d;
    d=f(n);
    printf("factorial of %d=%d",n,d);
}