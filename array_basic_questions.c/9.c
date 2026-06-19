#include<stdio.h>
void main(){
    int n,s;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth number of array=",i+1);
        scanf("%d",&arr[i]);
    }
     s=arr[0];
    for(int i=0;i<n;i++){
        s=(s>=arr[i])?s:arr[i];
    }
    printf("greatest number of array=%d",s);
}