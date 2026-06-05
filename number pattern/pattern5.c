#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if( i%2==1){if(j%2==1){
                            printf("1");
                        }else{
                             printf("0");
                        }
            }if( i%2==0){if(j%2==0){
                            printf("1");
                        }else{
                             printf("0");
                        }
            }
        }printf("\n");
    }
}