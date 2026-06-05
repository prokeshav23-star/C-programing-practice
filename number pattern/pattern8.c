#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
           if(i==1||i==n){
            if(j!=1 && j!=n){
                printf("1");
            }else{
                printf("0");
            }
           }else{
            if(j==1||j==n){
                printf("1");
            }else{
                printf("0");
            }
           }
        }printf("\n");
    }
}