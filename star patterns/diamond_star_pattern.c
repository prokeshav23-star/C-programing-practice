#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<=n-1;i++){
        for(int j=-(n-1);j<-i;j++){
            printf(" ");
        }
        for(int j=-i;j<=i;j++){
            printf("*");
        }printf("\n");
    }
    for(int i=1;i<n;i++){
        for(int j=0;j<i;j++){
            printf(" ");
        }
        for(int j=-(n-1)+i;j<=n-1-i;j++){
            printf("*");
        }printf("\n");
    }
}