#include<stdio.h>
int f(int i){
    if(i==1){
        printf("%d\n",i);
        return 0;
    }
    printf("%d\n",i--);
    f(i);
    return 0;
}
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);
     f(n);
}