#include<stdio.h>
#include<math.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
           printf("%d ",-(int)pow(j,2)/2+11*j/2-5+i);
        }printf("\n");
    }
}