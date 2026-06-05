#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        
           if(i%2==1){
            for(int k=1;k<=i;k++){
                printf("%d",k);
            }
           }else{
            for(int k=i;k>=1;k--){
                printf("%d",k);
            }
           }printf("\n");
      
    }
}