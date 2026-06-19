#include<stdio.h>
void main(){
    int n,m;
    printf("number of elements of array 1 & 2 respectively=");
    scanf("%d %d",&n,&m);
    int arr[n],_arr[m],newarr[m+n];
    for(int i=0;i<n;i++){
        printf("enter %dth element of your array=",i+1);
        scanf("%d",&arr[i]);
    }

    for(int j=0;j<m;j++){
        printf("enter %dth element of your array=",j+1);
        scanf("%d",&_arr[j]);
    }

    for(int k=0;k<n;k++){
        newarr[k]=arr[k];
    }
    for(int k=n;k<m+n;k++){
        newarr[k]=_arr[k-n];
    }

    for(int k=0;k<m+n;k++){
        printf("%dth element of merged array=%d\n",k+1,newarr[k]);
    }

}