#include<stdio.h>
int f(int n){
    if(n==0){
        return 0;
    }else if(n==1){
        return 1;
    }else{
        return f(n-1)+f(n-2);
    }
}

void main(){
    int n;
    printf("enter a number =\n");
    scanf("%d",&n);
    printf("%d th term of fibbonaci series =%d\n",n,f(n));
}