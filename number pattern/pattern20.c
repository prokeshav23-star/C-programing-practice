#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<n;i++){
        for(int j=1;j<=2*i+1;j+=2){
           printf("%d",j);
        }

        for(int k=2*i-1;k>0;k-=2){
            printf("%d",k);
        }printf("\n");
    }
}