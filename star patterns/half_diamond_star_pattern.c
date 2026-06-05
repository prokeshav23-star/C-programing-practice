#include<stdio.h>
void main(){
    int n;
    printf("enter your number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
                for(int l=1;l<=i;l++){
                    printf("*");
                }printf("\n");
    }
    for(int i=1;i<n;i++){
        for(int k=1;k<=n-i;k++){
            printf("*");
        }printf("\n");
    }
}