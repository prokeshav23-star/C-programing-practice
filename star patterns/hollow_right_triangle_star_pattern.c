#include<stdio.h>
void main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        if(i==1){
            printf("*");
        }else if(i>1 && i<n){
            printf("*");
            for(int j=0;j<i-2;j++){
                printf(" ");
            }
            printf("*");
        }else{
            for(int j=1;j<=n;j++){
                printf("*");
            }
        }printf("\n");
    }
}