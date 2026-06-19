#include<stdio.h>
void main(){
    int n,x,s=0;
    printf("enter number of elements of array=");
    scanf("%d",&n);
    printf("value of n is %d",n);
     int arr[n];
    for(int i=0;i<n;i++){
        printf("*****");
        printf("enter your %d element of array=",i+1);
        scanf("%d",&arr[i]);
    }

    printf("enter number you wan to check the frequency=");
    scanf("%d",&x);

    for(int i=0;i<n;i++){
        if(arr[i]==x){
            s=s+1;
        }
    }

    printf("frequency of %d in array=%d",x,s);

}