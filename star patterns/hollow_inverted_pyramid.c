#include<stdio.h>
void main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        
        for(int k=0;k<i;k++){
            printf(" ");
        }
         
        if(i==0){
            for(int j=-(n-1);j<=n-1;j++){
                printf("*");
            }
        }else if(i>0 && i<n-1){
            printf("*");
            for(int m=-(n-2-i);m<=n-2-i;m++){
                printf(" ");
            }printf("*");
        }else{
            printf("*");
        }
         
        printf("\n");
    }
}