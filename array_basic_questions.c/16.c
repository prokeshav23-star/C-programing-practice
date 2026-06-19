#include<stdio.h>
void main(){
    int n,x;
    printf("enter number of elements in array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=",i+1);
        scanf("%d",&arr[i]);
    }
    printf("enter position from where u want to remove number (0 to n-1)=");
    scanf("%d",&x);
    int _arr[n-1];
    if(x>n-1){
        printf("no such position in array exist=");
    }else{
        for(int i=0;i<n;i++){
           if(i<x){
             _arr[i]=arr[i];
            }else if(i>x){
                _arr[i-1]=arr[i];
            }else{
                continue;
            }
        }
    }
    for(int i=0;i<n-1;i++){
        printf("%dth entry =%d\n",i+1,_arr[i]);
    }
}