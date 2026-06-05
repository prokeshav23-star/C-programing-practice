#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
           for(int k=0;k<n;k++){
            if(i==k||i==2*n-k-2||j==k||j==2*n-k-2){
                printf("%d",n-k);
                break;
            }
           }
        }printf("\n");
    }
}