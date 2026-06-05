#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
      if(i%2==1) { 
            for(int j=1;j<=2*i;j+=2){
                printf("%d",j);
            }
      }else{
            for(int j=2;j<=2*i;j+=2){
           printf("%d",j);

            }
        }printf("\n");
    
    }
}