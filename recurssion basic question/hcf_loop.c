#include<stdio.h>
#include<math.h>

void main(){
    int a,b,c=0;
    printf("enter 2 numbers=");
    scanf("%d %d",&a,&b);

    if(a<b){
        for(int i=1;i<=a;i++){
            if(a%i==0 && b%i==0){
                c=i;
            }
        }
        printf("hcf =%d",c);
    }else if(a==b){
        printf("hcf is %d\n",a);
    }else{
        for(int i=1;i<=b;i++){
            if(a%i==0 && b%i==0){
                c=i;
            }
        }
        printf("hcf=%d",c);
    }
}