#include<stdio.h>
void main(){
    int n,count=1,d=0;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth entry of array=",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        count=1;
        if(arr[i] == -32789) continue;
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
             count=count+1;
                arr[j]=-32789;
            }
        }if(arr[i]>-32789){
            if(count>1){
                d=d+count-1;
            }
        }
    }
    
    printf("total number of duplicate elements in array=%d",d);
}