#include<stdio.h>

void f(int i,int n){
    if(i > n ){
        return;
    }
    printf("%d\n",i);
    i=i+2;
    f(i,n);
}

void main(){
    int n,i=2;
    printf("enter  number=");
    scanf("%d",&n);
    f(i,n);
}