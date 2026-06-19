#include<stdio.h>
int f(int i){
    if(i==1){
        return i;
    }
    int s=0;
    s = i+f(i-1);
    // printf("%d\n",s);
    return s;
}

    void main(){
        int n;
        printf("enter your number=");
        scanf("%d",&n);
        // f(n);
        printf("answer is %d",f(n));
    }
