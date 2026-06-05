#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
           printf("%d",j);
        }

        for(int j=2*n-2*i;j>0;j--){
            printf(" ");
        }

        for(int j=i;j>=1;j--){
            printf("%d",j);
        }printf("\n");
    }
}