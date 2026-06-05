#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for( int i=1;i<=n;i++){
        for(int j=n;j>i;j--){
            printf(" ");
        }
        for(int f=n;f>=i;f--){
            printf("*");
        }
        printf("\n");
    }
    for(int i=1;i<n;i++){
        for(int k=0;k<i;k++){
            printf(" ");
        }
        for(int k=0;k<=i;k++){
            printf("*");
        }printf("\n");
    }
}