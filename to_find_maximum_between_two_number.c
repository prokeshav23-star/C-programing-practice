#include<stdio.h>
void f(int *a,int *b){
    if(*a>*b){
        printf("\ngreater number is=%d",*a);
    }else if(*b>*a){
        printf("\ngreater number is=%d",*b);
    }else{
        printf("\nboth numbers are equal");
    }
}

void main(){
    int a ,b;
    printf("\nenter two numbers for comparing =");
    scanf("%d %d",&a,&b);
    f(&a,&b);
}