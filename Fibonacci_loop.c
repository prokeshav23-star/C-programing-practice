#include<stdio.h>
void main(){
    int n,s=0,a=0,b=1;
    printf("enter a number=");
    scanf("%d",&n);
    for(int i=2;i<n;i++){
        s=a+b;
        a=b;
        b=s;
    }
    printf("%dth term of fibonacci sequence=%d",n,s);
}