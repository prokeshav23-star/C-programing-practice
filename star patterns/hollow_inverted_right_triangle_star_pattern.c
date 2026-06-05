#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=n;i>=1;i--){
       if(i==n){
        for(int j=1;j<=n;j++){
            printf("*");
        }
       }else if(i>1 && i<n){
        printf("*");
        for(int j=n-2;j>=n+1-i;j--){
            printf(" ");
        }
        printf("*");
        }else if(i==1){
            printf("*");
        }
       printf("\n");
    }
}