#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(int j=1;j<=n;j++){
            if(j>i){
                printf("%d",j-i);
            }else{
                for(int k=i+2-j;k>1;k--){
                    printf("%d",k);
                    break;
                }
            }
        }printf("\n");
    }
}