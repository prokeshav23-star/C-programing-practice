#include<stdio.h>
void main(){
    int n,x,c;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n],copy[n];
    for(int i=0;i<n;i++){
        printf("enter %dth entry of array=",i+1);
        scanf("%d",&arr[i]);
        copy[i]=arr[i];
    }
    
    printf("enter number of times you want to rotate array elements=");
    scanf("%d",&x);
    for(int i=0;i<x;i++){
        for(int m=0;m<n;m++){
            if(m==n-1){
                arr[0]=copy[n-1];
            }
            else{arr[m+1]=c;
                arr[m+1]=copy[m];
            }
        }

        for(int l=0;l<n;l++){
            copy[l]=arr[l];
        }
    }
    for(int i=0;i<n;i++){
        printf("%dth element of rotated array=%d\n",i+1,arr[i]);
    }
}