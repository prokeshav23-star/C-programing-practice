#include<stdio.h>
#include<math.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i = 0 ; i < 2*n - 1 ; i++){
        for( int j = 0 ; j < 2*n -1 ; j++){
            if(i == j || j == (2*n -2 - i)){
                printf("*");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }
}