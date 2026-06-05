#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        
        for (int k=1;k<=n-i;k++){
                printf("*");
        }

        for(int j=0;j<2*i;j+=1){
            printf(" ");
        }

        for (int k=1;k<=n-i;k++){
                printf("*");
        }
        printf("\n");
        
    }

    for(int i=0;i<n;i++){
        
        for (int k=1;k<=i+1;k++){
                printf("*");
        }

        for(int j=2;j<2*(n-i);j+=1){
            printf(" ");
        }

        for (int k=1;k<=i+1;k++){
                printf("*");
        }
        printf("\n");
        
    }


}