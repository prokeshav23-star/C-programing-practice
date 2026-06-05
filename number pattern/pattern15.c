#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
           if(i+j>n+1){
            printf("%d",n-j+1);
           }else{
            printf("%d",i+j-1);
           }
        }printf("\n");
    }
}