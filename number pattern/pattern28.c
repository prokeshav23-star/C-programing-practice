#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    int num=1;
    for(int i=1;i<=n;i++){
        num=num+i-1;
        for(int j=1;j<=i;j++){
           if(i%2==1){ 
            printf("%d ",num);
           num++;
            }else{
                
                printf("%d ",num);
              if(j!=i){  num--;}
            }

        }printf("\n");
    }
}