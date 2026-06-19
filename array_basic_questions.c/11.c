#include<stdio.h>
void f(int arr[],int i,int n){
    if(i==n){
        return;
    }
    printf("%dth element of array=%d\n",i+1,arr[i]);
    f(arr,i+1,n);
}

void main(){
    int n=0;
    printf("enter number of elements of array=\n");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth number=",i+1);
        scanf("%d",&arr[i]);
    }
    f(arr,0,n);
}