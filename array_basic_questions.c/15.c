#include<stdio.h>
void main(){
    int n,c=0,d=0;
    printf("enter number of elements in array=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of array=\n",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
      c = c>arr[i]?c:arr[i];
    }
    printf("value of largest number=%d\n",c);
    for(int i=0;i<n;i++){
      if(arr[i]==c){
        continue;
      }else{
        d = d>arr[i]?d:arr[i];
      }
    }
    printf("second largest number of array = %d",d);
}