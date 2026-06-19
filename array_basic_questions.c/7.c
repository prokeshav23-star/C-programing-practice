#include<stdio.h>
void main(){
    int arr[2][10];

    for(int i=0;i<10;i++){
        arr[i][0]=(2*i+2);
        arr[i][1]=(3*i+3);
    }

    for(int i=0;i<10;i++){
        printf("%d\t",arr[i][0]);
      
    }printf("\n");
    for(int i=0;i<10;i++){
      
        printf("%d\t",arr[i][1]);
    }
}