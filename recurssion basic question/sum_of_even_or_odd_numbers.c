#include<stdio.h>

int f(int i){
    if(i < 0 ){
        return 0;
    }
     if(i==2){
        return 2;
    }
    return f(i-2)+i;
   
}

void main(){
    int n;
    printf("enter  number=");
    scanf("%d",&n);
    if(n%2==0){
        printf("sum of even numbers till n =%d\n",f(n));
        printf("sum of odd numbers till n =%d\n",f(n-1));
    }else{
        printf("sum of even numbers till n =%d\n",f(n-1));
        printf("sum of odd numbers till n =%d\n",f(n));
    }
}