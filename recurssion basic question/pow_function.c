#include<stdio.h>
float f(float n,int x){
    if(x>0 ){ if(x==1){
        return n;
         }
            return f(n,x-1)*n;
    }else if(x==0){
             printf("1");
    }else if(x<0 ){
        return 1/(f(n,-x-1)*n);
    }
}



void main(){
    float a;
    float b ;
    printf("enter number and its power respectively=\n");
    scanf("%f %f",&a,&b);
    float c=f(a,b);
    printf("required answer is=%f",c);
}