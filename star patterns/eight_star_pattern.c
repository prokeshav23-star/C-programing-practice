#include<stdio.h>
void main(){
    int n;
    printf("enter a number n=");
    scanf("%d",&n);

    // printf(" ");
    // for(int i=1;i<=n;i++){
    //     printf("*");
    // }printf("\n");

    // for(int j=1;j<=n;j++){
    //     printf("*");
    //     for(int i=1;i<=n;i++){
    //         printf(" ");
    //     }
    //     printf("*\n");
    // }printf(" ");
    // for(int i=1;i<=n;i++){
    //     printf("*");
    // }printf("\n");

    // for(int j=1;j<=n;j++){
    //     printf("*");
    //     for(int i=1;i<=n;i++){
    //         printf(" ");
    //     }
    //     printf("*\n");
    // }printf(" ");
    // for(int i=1;i<=n;i++){
    //     printf("*");
    // }printf("\n");

/*better way down-*/
for(int i=0;i<=2*n+2;i++){
    for(int j=0;j<=n+1;j++){
        if(i==0||i==n+1||i==2*n+2){
            if(j==0||j==n+1){
                printf(" ");
            }else{
                printf("*");
            }
        }else{
            if(j==0||j==n+1){
                printf("*");
            }else{
                printf(" ");
            }
        }
    }printf("\n");
}


}