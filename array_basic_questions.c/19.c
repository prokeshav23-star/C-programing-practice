#include<stdio.h>
void main(){
    int n,count=1,d=0;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    int arr[n],freq[n];
    for(int i=0;i<n;i++){
        printf("enter %dth entry of array=",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        freq[i]=1;
    }
    for(int i=0;i<n;i++){
        count=1;
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
             count=count+1;
                freq[j]=0;
            }
        }
        if(freq[i]!=0){
                freq[i]=count;
            }
    }
    for(int i=0;i<n;i++){
        if(freq[i]>1){
            d=d+freq[i]-1;
        }
    }
    printf("total number of duplicate elements in array=%d",d);
}