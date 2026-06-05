#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(int j=1;j<=n;j++){
           if(i+j>=n){
            printf("%d",n);
           }else{
            printf("%d",i+j);
           }
        }printf("\n");
    }
}