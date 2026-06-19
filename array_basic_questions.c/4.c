#include<stdio.h>
int f(int arr[],int i,int n );

void main(){
    int n,s=0;
    int arr[n];
    printf("enter number of elements in array=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        printf("\nenter you %d index=",i);
        scanf("%d",&arr[i]);
    }

    // for(int j=0;j<n;j++){
    //     s=s+arr[j];
    // }
      s=f(arr,0,n);
    printf("sum of all elements of array=%d",s);
}


int f(int arr[],int i,int n){
    // int s=s+arr[i];
    if(i==n){
     return 0;
    }
   return f(arr,i+1,n)+arr[i];
}