#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j%2==1){
                printf("0");
            }else{
                printf("1");
            }
        }printf("\n");
    }
}