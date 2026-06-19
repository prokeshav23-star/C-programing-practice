#include<stdio.h>
void main(){
    int n;
    printf("enter number of elements in array=\n");
    scanf("%d",&n);
    int arr[n+1];
    for(int u=0;u<n;u++){
        printf("enter %dth number of array=\n",u+1);
        scanf("%d",&arr[u]);
    }
    printf("enter last inserting element of array=\n");
    scanf("%d",&arr[n]);

    for(int i=0;i<=n;i++){
        printf("%dth element of array=%d\n",i+1,arr[i]);
    }

}