#include<stdio.h>
#include<math.h>
void main(){
    int n;
    printf("enter a number=");
    scanf("%d",&n);

    int num = 1;
    for(int i=0;i<n;i++){
        for(int j= 0 ;j<pow(2,i);j++){
            if(num>9) {
                num = 1;
            }
           printf("%d",num);
           num++;
           
        }printf("\n");
    }
}