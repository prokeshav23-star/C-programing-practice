#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j==i ||j==n+1-i){
                printf("1");
            }else{
                printf("0");
            }
        }printf("\n");
    }
}