#include<stdio.h>

void main(){
    int n;
    printf("enter a number n=");
    scanf("%d",&n);
     
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            if(i>=n-1 && j>=i-n+1 && j<=2*n-2-(i-n+1)){
                printf("*");
            }else if(i>n/2 && i<n-1 ){
                if((i+j>=n-1 && i-j>=0) ||(i+j>=2*n-2 && i-j>=-(n-1))){
                    printf("*");
                }else{
                    printf(" ");
                }
            }else{
                printf(" ");
            }
        }printf("\n");
    }
}