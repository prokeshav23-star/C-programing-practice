#include<stdio.h>
/*for persons who havent studied strings yet
*/
void main(){
    int n;
    printf("enter a number n=");
    scanf("%d",&n);
     
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            if(i>n-1 && j>=i-n+1 && j<=2*n-2-(i-n+1)){
                printf("*");
            }else if(i>n/2 && i<n-1 ){
                if((i+j>=n-1 && i-j>=0) ||(i+j>=2*n-2 && i-j>=-(n-1))){
                    printf("*");
                }else{
                    printf(" ");
                }
            }else if(i==n-1){
                if((j<=n-6 && j>=0) || (j>=n+4  && j<=2*n-1)){
                    printf("*");
                }else if(j==n-5){
                    printf("I");
                }else if(j==n-4){
                    printf("L");
                }else if(j==n-3){
                    printf("O");
                }else if(j==n-2){
                    printf("V");
                }else if(j==n-1){
                    printf("E");
                }else if(j==n){
                    printf("G");
                }else if(j==n+1){
                    printf("A");
                }else if(j==n+2){
                    printf("M");
                }else if(j==n+3){
                    printf("E");
                }
            }else{
                printf(" ");
            }
        }printf("\n");
    }
}