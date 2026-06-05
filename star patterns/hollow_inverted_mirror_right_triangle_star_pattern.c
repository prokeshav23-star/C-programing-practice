#include<stdio.h>
void main(){
    int n;
    printf("enter your number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){

      for(int k=1;k<i;k++){
        printf(" ");
      }
       for(int j=1;j<=n;j++){
        if(i==1){
          printf("*");
        }else if(i==j){
          printf("*");
        }else if(j==n){
          for(int l=1;l<n-i;l++){
            printf(" ");
          }
          printf("*");
        }
       }
       printf("\n"); 
    }
}