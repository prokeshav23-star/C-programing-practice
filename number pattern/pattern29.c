#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=2*n-1;i++){
        for(int j=1;j<=2*n-1;j++){
            if(i==j || i==2*n-j){
                if(i<n||j<n){ if(i<=j){ 
                            printf("%d",i);
                        }else{
                            printf("%d",j);
                        }
                }else{
                    printf("%d",2*n-i);
                }

            }else{
                printf(" ");
            }
           
        }printf("\n");
    }
}