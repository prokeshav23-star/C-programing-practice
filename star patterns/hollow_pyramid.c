#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
      if(i!=n-1) { for(int k=-n+1;k<=n;k++){
            if(k==i||k==-i){
                printf("*");
            }else{
              printf(" ");
            }
        }printf("\n");
        }else{
            for(int k=-(n-1);k<=n-1;k++){
                printf("*");
            }
        }
    }
}