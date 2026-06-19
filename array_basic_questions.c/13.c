#include<stdio.h>

int f(int arr[],int i,int n);
void main(){
    int n,s=0;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %d th element of array=",i+1);
        scanf("%d",&arr[i]);
    }
   int c= f(arr,0,n);
    printf("sum of all elements of array=%d",c);
}

int f(int arr[],int i,int n){
    if(i==n){
        return 0;
    }
    return f(arr,i+1,n)+arr[i];
}