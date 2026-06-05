#include<stdio.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        if(i==1){
            printf("1");
        }else{

        for(int j=i+1;j<2*i-1;j++){
           printf("%d",j);
         }

            for(int j=2*i-1;j>=i;j--){
                printf("%d",j);
            }
        }printf("\n");
    }
}