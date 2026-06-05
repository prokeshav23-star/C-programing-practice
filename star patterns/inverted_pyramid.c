#include<stdio.h>
void main(){
    int n;
    printf("enter a number");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        
        for(int k=0;k<i;k++){
            printf(" ");
        }
          
        for(int j=-(n-1)+i;j<=n-1-i;j++){
            printf("*");
        }

        printf("\n");
    }
}