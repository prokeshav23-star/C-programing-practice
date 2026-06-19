#include<stdio.h>
int fnmax(int arr[],int i,int n);
int fnmin(int arr[],int i,int n,int *c);

void main(){
    int n;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %d th element of array=",i+1);
        scanf("%d",&arr[i]);
    }
   int c= fnmax(arr,0,n);
   int d= fnmin(arr,0,n,&c);
   printf("maximum value of element in array =%d\n",c);
   printf("minimum value of element in array=%d\n",d);
}

int fnmax(int arr[],int i,int n){
    if(i==n){
        return 0;
    }

    return arr[i]>fnmax(arr,i+1,n)?arr[i]:fnmax(arr,i+1,n);
}
int fnmin(int arr[],int i,int n,int *c){
    if(i==n){
        return *c;
    }

    return arr[i]<fnmin(arr,i+1,n,c)?arr[i]:fnmin(arr,i+1,n,c);
}