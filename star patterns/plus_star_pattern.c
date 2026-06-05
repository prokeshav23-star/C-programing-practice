#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=-n;i<=n;i++){

        if(i==0){
            for(int f=-n;f<=n;f++){
                printf("+");
            }printf("\n");
        }else{for(int k=1;k<n;k++){
            printf(" ");
        }
            printf("+\n");
        }
    }
}