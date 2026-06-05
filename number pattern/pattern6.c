#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
          if(n%2==0){  if((i>=(n)/2 && i<=n/2+1) || (j>=n/2 && j<=n/2+1)){
                printf("0");
            }else{
                printf("1");
            }
          }else{
            if(i==(n+1)/2 || j==(n+1)/2){
                printf("0");
            }else{
                printf("1");
            }
          }
        }printf("\n");
    }
}