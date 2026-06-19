#include<stdio.h>
void main(){
    int n,c;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                c=arr[i];
                arr[i]=arr[j];
                arr[j]=c;
            }
            
        }
    }
    for(int i=0;i<n;i++){
        printf("%dth element of after sorting array=%d\n",i+1,arr[i]);
    }
    // 5 
    // 89 67 99 80 79
}