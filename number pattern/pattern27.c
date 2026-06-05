#include<stdio.h>
#include<math.h>
void main(){
    int n;
    printf("enter a number=");
     scanf("%d",&n);
     
    int num=1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
           if(i>j){
            printf("%d ",(int)pow(num,2)/2-(num)/2+1);
            num++;
           }
        }printf("\n");
    }
 }