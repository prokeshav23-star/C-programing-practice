#include<stdio.h>
void main(){
    int n;
   printf("enter a number=");
   scanf("%d",&n);

   for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i==1||i==n){
                printf("*");
            }else if(i==j){
                printf("*");
            }else if(j == n-i+1){
                printf("*");
            }else if(j==1||j==n){
                printf("*");
            }else{
                printf(" ");
                continue;
            }
        }printf("\n");
    }
    
}