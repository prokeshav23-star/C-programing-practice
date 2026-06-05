#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=n-i;j>0;j--){
            printf(" ");
        }
        if(i==1){
            printf("*");
        }else if(i>1 && i<n){
            printf("*");
                for(int j=0;j<i-2;j++){
                printf(" ");
                }
                printf("*");
        }else{
                for(int k=1;k<=n;k++){
                    printf("*");
                }
        }

             printf("\n");

        
    }
}