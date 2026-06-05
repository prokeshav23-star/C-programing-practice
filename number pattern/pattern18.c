#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        for(int k=1;k<=2*i+1;k++){
           printf("%d",k);
        }printf("\n");
    }
}