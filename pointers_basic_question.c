#include<stdio.h>

void f(int *a ,int *b){
    int k=*a;
    *a=*b;
    *b=k;

}

void main(){
    int i=5,j=69;
    f(&i,&j);
    printf("value of i=%d\n",i);
    printf("value of j=%d\n",j);
}