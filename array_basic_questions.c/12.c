#include<stdio.h>
void main(){
    int n,s=0;
    printf("ente number of elements of array= ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=",i+1);
        scanf("%d",&arr[i]);
    }

    for(int i=0;i<n;i++){
        if(arr[i]<0){
            s=s+1;
        }
    }
    printf("number of negative element in array=%d",s);
}