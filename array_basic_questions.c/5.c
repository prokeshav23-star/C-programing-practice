#include<stdio.h>
int f(int arr[],int i,int newarr[],int n);
void main(){
    int n;
    
    printf("\nenter number of entries of array=");
    scanf("%d",&n);

    int arr[n],newarr[n];

   for(int i=0;i<n;i++){
        printf("\nenter %d th index of array=",i);
        scanf("%d",&arr[i]);
    } 
     
    f(arr,n-1,newarr,n);

     for(int i=0;i<n;i+=1){
        printf("\n %d th index of array=%d",i,newarr[i]);
    } 
}

int f(int arr[],int i,int newarr[],int n){
     if(i<0){
        return 0;
     }
      newarr[n-1-i]=arr[i];
      return f(arr,i-1,newarr,n);
}