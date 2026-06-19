#include<stdio.h>

void f(int i,int n){
    if(i > n ){
        return;
    }
    printf("%d\n",i++);
    f(i,n);
}

void main(){
    int n,i=1;
    printf("enter  number=");
    scanf("%d",&n);
    f(i,n);
}