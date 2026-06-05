#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(int j=(i)*(i+1)/2+1;j<=(i+1)*(i+2)/2;j++){
            printf("%d ",j);
        }printf("\n");
    }
}