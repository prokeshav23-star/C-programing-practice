#include<stdio.h>
int f(int arr[],int n,int i){
    int s;
    if(i==0){
        arr[0]=0;
        return 0;
    }
    if(i==1){
        arr[1]=1;
        return 1;
    }
    if(i==n){
        return 0;
    }
    arr[i]=f(arr,n,i-1)+f(arr,n,i-2);
    return f(arr,n,i-1)+f(arr,n,i-2);
    
}

void main(){
    int n;
    printf("enter a number=\n");
    scanf("%d",&n);

    int arr[n];
     
    f(arr,n,n-1);
    for(int i=0;i<n;i++){
        printf("%dth term of fibbonaci series=%d\n",i,arr[i]);
    }

}